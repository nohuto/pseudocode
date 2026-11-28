/*
 * XREFs of MakeConstructedLocaleFromHashNode @ 0x180066588
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x1800290B4 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 *     NlsCompareInvariantNoCase @ 0x18002A8C8 (NlsCompareInvariantNoCase.c)
 *     InsertLocaleHashNode @ 0x18002AB28 (InsertLocaleHashNode.c)
 *     CreateLocaleHashNode @ 0x18002AC4C (CreateLocaleHashNode.c)
 *     CopyLocaleNames @ 0x1800666F4 (CopyLocaleNames.c)
 *     GetRegionName @ 0x18006680C (GetRegionName.c)
 *     GetTransientLCID @ 0x180066C60 (GetTransientLCID.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall MakeConstructedLocaleFromHashNode(unsigned __int16 *a1, __int64 a2)
{
  _DWORD *LocaleHashNode; // rax
  __int64 v5; // rbx
  __int64 v6; // r8
  int RegionName; // eax
  _QWORD *v8; // rdi
  __int64 v9; // rax
  const wchar_t *v10; // rdi
  __int64 NamedLocaleHashNode; // rax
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
  *LocaleHashNode = GetTransientLCID(a1);
  *(_WORD *)(v5 + 72) = 4096;
  *(_DWORD *)(v5 + 68) = 65538;
  if ( !(unsigned int)CopyLocaleNames(v5, a1) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v5);
    return 0LL;
  }
  *(_QWORD *)(v5 + 24) = *(_QWORD *)(v5 + 8);
  RegionName = GetRegionName(a1, &v13, v6);
  v8 = (_QWORD *)gpInvLocHashN;
  if ( RegionName )
  {
    if ( !(unsigned int)NlsCompareInvariantNoCase(
                          &v13,
                          (unsigned __int16 *)(*(_QWORD *)(v5 + 56)
                                             + 2LL
                                             + 2LL * *(unsigned int *)(*(_QWORD *)(v5 + 48) + 156LL)),
                          3) )
      goto LABEL_6;
    *(_QWORD *)(v5 + 48) = v8[6];
    v9 = v8[7];
    *(_DWORD *)(v5 + 68) |= 0x40000u;
  }
  else
  {
    *(_QWORD *)(v5 + 48) = *(_QWORD *)(gpInvLocHashN + 48);
    v9 = v8[7];
    *(_DWORD *)(v5 + 68) |= 0x40010u;
  }
  *(_QWORD *)(v5 + 56) = v9;
LABEL_6:
  if ( *(_QWORD *)(v5 + 32) == v8[4] )
    *(_DWORD *)(v5 + 68) |= 0x20000u;
  v10 = (const wchar_t *)g_pszTransientSpecific;
  if ( !g_pszTransientSpecific
    || !(unsigned int)NlsCompareInvariantNoCase(a1, (unsigned __int16 *)g_pszTransientSpecific, 85)
    || (NamedLocaleHashNode = GetNamedLocaleHashNode(v10, 1), (*(_QWORD *)(v5 + 96) = NamedLocaleHashNode) == 0LL) )
  {
    *(_QWORD *)(v5 + 96) = v5;
  }
  return InsertLocaleHashNode(v5);
}
