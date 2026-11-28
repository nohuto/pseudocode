/*
 * XREFs of MakeConstructedLocaleFromHashNode @ 0x18006FF90
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180031960 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180030490 (GetNamedLocaleHashNode.c)
 *     NlsCompareInvariantNoCase @ 0x1800306BC (NlsCompareInvariantNoCase.c)
 *     InsertLocaleHashNode @ 0x180030E40 (InsertLocaleHashNode.c)
 *     CreateLocaleHashNode @ 0x18003107C (CreateLocaleHashNode.c)
 *     CopyLocaleNames @ 0x1800700E4 (CopyLocaleNames.c)
 *     GetRegionName @ 0x1800701F4 (GetRegionName.c)
 *     GetTransientLCID @ 0x18007057C (GetTransientLCID.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int16 **__fastcall MakeConstructedLocaleFromHashNode(unsigned __int16 *a1, __int64 a2)
{
  _DWORD *LocaleHashNode; // rax
  _DWORD *v5; // rbx
  __int64 v6; // r8
  __int64 v7; // r9
  int RegionName; // eax
  _QWORD *v9; // rdi
  __int64 v10; // rax
  const wchar_t *v11; // rdi
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 NamedLocaleHashNode; // rax
  unsigned __int16 v16; // [rsp+20h] [rbp-18h] BYREF

  LocaleHashNode = CreateLocaleHashNode(4096);
  v5 = LocaleHashNode;
  if ( !LocaleHashNode )
    return 0LL;
  *(_OWORD *)LocaleHashNode = *(_OWORD *)a2;
  *((_OWORD *)LocaleHashNode + 1) = *(_OWORD *)(a2 + 16);
  *((_OWORD *)LocaleHashNode + 2) = *(_OWORD *)(a2 + 32);
  *((_OWORD *)LocaleHashNode + 3) = *(_OWORD *)(a2 + 48);
  *((_OWORD *)LocaleHashNode + 4) = *(_OWORD *)(a2 + 64);
  *((_OWORD *)LocaleHashNode + 5) = *(_OWORD *)(a2 + 80);
  *((_QWORD *)LocaleHashNode + 12) = *(_QWORD *)(a2 + 96);
  *LocaleHashNode = GetTransientLCID(a1);
  *((_WORD *)v5 + 36) = 4096;
  v5[17] = 65538;
  if ( !(unsigned int)CopyLocaleNames(v5, a1) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    return 0LL;
  }
  *((_QWORD *)v5 + 3) = *((_QWORD *)v5 + 1);
  RegionName = GetRegionName(a1, &v16, v6, v7);
  v9 = (_QWORD *)gpInvLocHashN;
  if ( RegionName )
  {
    if ( !(unsigned int)NlsCompareInvariantNoCase(
                          &v16,
                          (unsigned __int16 *)(*((_QWORD *)v5 + 7)
                                             + 2LL
                                             + 2LL * *(unsigned int *)(*((_QWORD *)v5 + 6) + 156LL)),
                          3) )
      goto LABEL_6;
    *((_QWORD *)v5 + 6) = v9[6];
    v10 = v9[7];
    v5[17] |= 0x40000u;
  }
  else
  {
    *((_QWORD *)v5 + 6) = *(_QWORD *)(gpInvLocHashN + 48);
    v10 = v9[7];
    v5[17] |= 0x40010u;
  }
  *((_QWORD *)v5 + 7) = v10;
LABEL_6:
  if ( *((_QWORD *)v5 + 4) == v9[4] )
    v5[17] |= 0x20000u;
  v11 = (const wchar_t *)g_pszTransientSpecific;
  if ( !g_pszTransientSpecific
    || !(unsigned int)NlsCompareInvariantNoCase(a1, (unsigned __int16 *)g_pszTransientSpecific, 85)
    || (NamedLocaleHashNode = GetNamedLocaleHashNode(v11, 1LL, v13, v14),
        (*((_QWORD *)v5 + 12) = NamedLocaleHashNode) == 0LL) )
  {
    *((_QWORD *)v5 + 12) = v5;
  }
  return InsertLocaleHashNode((__int16 **)v5);
}
