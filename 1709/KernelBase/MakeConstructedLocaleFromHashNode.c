/*
 * XREFs of MakeConstructedLocaleFromHashNode @ 0x180077E68
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18002F320 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     InsertLocaleHashNode @ 0x18002E528 (InsertLocaleHashNode.c)
 *     CreateLocaleHashNode @ 0x18002E64C (CreateLocaleHashNode.c)
 *     NlsCompareInvariantNoCase @ 0x180030AC8 (NlsCompareInvariantNoCase.c)
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 *     CopyLocaleNames @ 0x180077FC4 (CopyLocaleNames.c)
 *     GetRegionName @ 0x1800780D4 (GetRegionName.c)
 *     GetTransientLCID @ 0x180078488 (GetTransientLCID.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

unsigned int *__fastcall MakeConstructedLocaleFromHashNode(unsigned __int16 *a1, __int64 a2)
{
  _DWORD *LocaleHashNode; // rax
  _DWORD *v5; // rbx
  __int64 v6; // r8
  __int64 v7; // r9
  int RegionName; // eax
  _QWORD *v9; // rdi
  __int64 v10; // rax
  unsigned __int16 *v11; // rdi
  unsigned int *NamedLocaleHashNode; // rax
  unsigned __int16 v14; // [rsp+20h] [rbp-18h] BYREF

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
  RegionName = GetRegionName(a1, &v14, v6, v7);
  v9 = (_QWORD *)gpInvLocHashN;
  if ( RegionName )
  {
    if ( !(unsigned int)NlsCompareInvariantNoCase(
                          &v14,
                          (unsigned __int16 *)(*((_QWORD *)v5 + 7)
                                             + 2LL
                                             + 2LL * *(unsigned int *)(*((_QWORD *)v5 + 6) + 156LL)),
                          3,
                          1) )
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
  v11 = (unsigned __int16 *)g_pszTransientSpecific;
  if ( !g_pszTransientSpecific
    || !(unsigned int)NlsCompareInvariantNoCase(a1, (unsigned __int16 *)g_pszTransientSpecific, 85, 1)
    || (NamedLocaleHashNode = GetNamedLocaleHashNode(v11, 1), (*((_QWORD *)v5 + 12) = NamedLocaleHashNode) == 0LL) )
  {
    *((_QWORD *)v5 + 12) = v5;
  }
  return InsertLocaleHashNode(v5);
}
