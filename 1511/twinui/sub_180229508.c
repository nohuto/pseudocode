/*
 * XREFs of sub_180229508 @ 0x180229508
 * Callers:
 *     sub_180227D10 @ 0x180227D10 (sub_180227D10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180203E58 @ 0x180203E58 (sub_180203E58.c)
 *     sub_180229E90 @ 0x180229E90 (sub_180229E90.c)
 */

__int64 __fastcall sub_180229508(__int64 a1)
{
  int v2; // esi
  _TP_TIMER *v3; // rcx
  _FILETIME pftDueTime; // [rsp+38h] [rbp+10h] BYREF

  v2 = sub_180203E58(0x3A98u, &pftDueTime);
  if ( v2 >= 0 )
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 188) & 1) != 0
      && *((_BYTE *)RequestContext + 185) >= 4u )
    {
      sub_180229E90(*((_QWORD *)RequestContext + 22), 33LL, &MessageGuid, a1);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    v3 = *(_TP_TIMER **)(a1 + 168);
    *(_DWORD *)(a1 + 164) = 1;
    SetThreadpoolTimer(v3, &pftDueTime, 0, 0);
  }
  return (unsigned int)v2;
}
