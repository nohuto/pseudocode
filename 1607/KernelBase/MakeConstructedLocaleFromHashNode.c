/*
 * XREFs of MakeConstructedLocaleFromHashNode @ 0x1800429C4
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180027574 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     InsertLocaleHashNode @ 0x18001DA1C (InsertLocaleHashNode.c)
 *     CreateLocaleHashNode @ 0x18001DB90 (CreateLocaleHashNode.c)
 *     GetTransientLCID @ 0x18001E894 (GetTransientLCID.c)
 *     NlsCompareInvariantNoCase @ 0x1800281B4 (NlsCompareInvariantNoCase.c)
 *     GetNamedLocaleHashNode @ 0x18003DCA0 (GetNamedLocaleHashNode.c)
 *     CopyLocaleNames @ 0x18004251C (CopyLocaleNames.c)
 *     GetRegionName @ 0x180042634 (GetRegionName.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

unsigned int *__fastcall MakeConstructedLocaleFromHashNode(wchar_t *a1, __int64 a2)
{
  _DWORD *LocaleHashNode; // rax
  __int64 v5; // rbx
  int RegionName; // eax
  _QWORD *v7; // rdi
  __int64 v8; // rax
  const wchar_t *v9; // rdi
  __int64 v11; // r8
  unsigned int *NamedLocaleHashNode; // rax
  unsigned __int16 v13; // [rsp+20h] [rbp-18h] BYREF

  LocaleHashNode = CreateLocaleHashNode(4096);
  v5 = (__int64)LocaleHashNode;
  if ( !LocaleHashNode )
    return 0LL;
  *(_OWORD *)LocaleHashNode = *(_OWORD *)a2;
  *((_OWORD *)LocaleHashNode + 1) = *(_OWORD *)(a2 + 16);
  *((_OWORD *)LocaleHashNode + 2) = *(_OWORD *)(a2 + 32);
  *((_OWORD *)LocaleHashNode + 3) = *(_OWORD *)(a2 + 48);
  *((_OWORD *)LocaleHashNode + 4) = *(_OWORD *)(a2 + 64);
  *((_OWORD *)LocaleHashNode + 5) = *(_OWORD *)(a2 + 80);
  *((_QWORD *)LocaleHashNode + 12) = *(_QWORD *)(a2 + 96);
  *LocaleHashNode = GetTransientLCID((__int64)a1);
  *(_WORD *)(v5 + 72) = 4096;
  *(_DWORD *)(v5 + 68) = 65538;
  if ( !(unsigned int)CopyLocaleNames(v5, a1) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v5);
    return 0LL;
  }
  *(_QWORD *)(v5 + 24) = *(_QWORD *)(v5 + 8);
  RegionName = GetRegionName((int)a1, &v13);
  v7 = (_QWORD *)gpInvLocHashN;
  if ( RegionName )
  {
    if ( !(unsigned int)NlsCompareInvariantNoCase(
                          &v13,
                          (unsigned __int16 *)(*(_QWORD *)(v5 + 56)
                                             + 2LL
                                             + 2LL * *(unsigned int *)(*(_QWORD *)(v5 + 48) + 156LL)),
                          3) )
      goto LABEL_6;
    *(_QWORD *)(v5 + 48) = v7[6];
    v8 = v7[7];
    *(_DWORD *)(v5 + 68) |= 0x40000u;
  }
  else
  {
    *(_QWORD *)(v5 + 48) = *(_QWORD *)(gpInvLocHashN + 48);
    v8 = v7[7];
    *(_DWORD *)(v5 + 68) |= 0x40010u;
  }
  *(_QWORD *)(v5 + 56) = v8;
LABEL_6:
  if ( *(_QWORD *)(v5 + 32) == v7[4] )
    *(_DWORD *)(v5 + 68) |= 0x20000u;
  v9 = g_pszTransientSpecific;
  if ( !g_pszTransientSpecific
    || !(unsigned int)NlsCompareInvariantNoCase(a1, (unsigned __int16 *)g_pszTransientSpecific, 85)
    || (NamedLocaleHashNode = GetNamedLocaleHashNode(v9, 1LL, v11), (*(_QWORD *)(v5 + 96) = NamedLocaleHashNode) == 0LL) )
  {
    *(_QWORD *)(v5 + 96) = v5;
  }
  return InsertLocaleHashNode((unsigned int *)v5);
}
