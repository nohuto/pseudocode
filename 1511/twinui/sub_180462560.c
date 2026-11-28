/*
 * XREFs of sub_180462560 @ 0x180462560
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020BDC4 @ 0x18020BDC4 (sub_18020BDC4.c)
 *     sub_180462C90 @ 0x180462C90 (sub_180462C90.c)
 */

__int64 __fastcall sub_180462560(_DWORD *a1, __int64 a2, _DWORD *a3)
{
  int v6; // eax
  __int64 v7; // r10
  int v8; // esi
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  *a1 |= 4u;
  v10[0] = 0LL;
  v6 = sub_180462C90(v10);
  v7 = v10[0];
  v8 = v6;
  if ( v6 >= 0 )
  {
    v8 = sub_18020BDC4(v10[0] + 8LL, a3);
    if ( v8 >= 0 )
    {
      if ( (*(_BYTE *)a1 & 4) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 20));
        v7 = v10[0];
      }
      *(_DWORD *)(v7 + 40) = *a1;
      *(_QWORD *)(v7 + 32) = a2;
      v7 = 0LL;
      v8 = 0;
    }
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v7 + 8) + 16LL))(v7 + 8);
  return (unsigned int)v8;
}
