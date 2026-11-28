/*
 * XREFs of sub_180228BC8 @ 0x180228BC8
 * Callers:
 *     sub_180227970 @ 0x180227970 (sub_180227970.c)
 *     sub_180227BB0 @ 0x180227BB0 (sub_180227BB0.c)
 *     sub_180229320 @ 0x180229320 (sub_180229320.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180225D94 @ 0x180225D94 (sub_180225D94.c)
 *     sub_1802290F4 @ 0x1802290F4 (sub_1802290F4.c)
 *     sub_180229E90 @ 0x180229E90 (sub_180229E90.c)
 */

__int64 __fastcall sub_180228BC8(__int64 a1)
{
  __int64 v2; // rcx
  const wchar_t *v3; // r8
  __int64 result; // rax
  PVOID v5; // rcx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  if ( _InterlockedExchange((volatile __int32 *)(a1 + 160), 0)
    && !(unsigned __int8)sub_1802290F4(a1, *(_QWORD *)(a1 + 128)) )
  {
    v6 = 0LL;
    sub_180008184(&v6);
    if ( (int)sub_1800D330C((_QWORD *)(a1 + 152), (__int64)&stru_18060B208, &v6) >= 0 )
    {
      if ( (qword_18075F640 & 8) != 0 )
      {
        v3 = (const wchar_t *)&pszDefault;
        if ( *(_QWORD *)(a1 + 128) )
          v3 = *(const wchar_t **)(a1 + 128);
        sub_1800E847C(v2, &stru_18065A3C0, v3);
      }
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v6 + 24LL))(v6, *(_QWORD *)(a1 + 128), 14LL);
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 188) & 1) != 0
        && *((_BYTE *)RequestContext + 185) >= 4u )
      {
        sub_180229E90(*((_QWORD *)RequestContext + 22), 35LL, &MessageGuid, a1);
      }
    }
    sub_180008184(&v6);
  }
  result = (unsigned int)_InterlockedExchange((volatile __int32 *)(a1 + 164), *(_DWORD *)(a1 + 164));
  if ( (_DWORD)result )
  {
    v5 = RequestContext;
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 188) & 1) != 0
      && *((_BYTE *)RequestContext + 185) >= 4u )
    {
      sub_180229E90(*((_QWORD *)RequestContext + 22), 36LL, &MessageGuid, a1);
    }
    v7 = a1;
    return sub_180225D94((__int64)v5, &v7);
  }
  return result;
}
