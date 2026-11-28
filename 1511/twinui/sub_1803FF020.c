/*
 * XREFs of sub_1803FF020 @ 0x1803FF020
 * Callers:
 *     sub_1802EDAD0 @ 0x1802EDAD0 (sub_1802EDAD0.c)
 *     sub_1802F0A20 @ 0x1802F0A20 (sub_1802F0A20.c)
 *     sub_180309D70 @ 0x180309D70 (sub_180309D70.c)
 *     sub_180310FC0 @ 0x180310FC0 (sub_180310FC0.c)
 *     sub_180317F7C @ 0x180317F7C (sub_180317F7C.c)
 *     sub_180329D70 @ 0x180329D70 (sub_180329D70.c)
 *     sub_18032BE40 @ 0x18032BE40 (sub_18032BE40.c)
 *     sub_18032C18C @ 0x18032C18C (sub_18032C18C.c)
 *     sub_18032C4DC @ 0x18032C4DC (sub_18032C4DC.c)
 *     sub_18037DEE0 @ 0x18037DEE0 (sub_18037DEE0.c)
 *     sub_18038CE64 @ 0x18038CE64 (sub_18038CE64.c)
 *     sub_1803FE6E0 @ 0x1803FE6E0 (sub_1803FE6E0.c)
 *     sub_1803FE820 @ 0x1803FE820 (sub_1803FE820.c)
 *     sub_1803FEB40 @ 0x1803FEB40 (sub_1803FEB40.c)
 *     sub_1804385F0 @ 0x1804385F0 (sub_1804385F0.c)
 * Callees:
 *     sub_18011FF84 @ 0x18011FF84 (sub_18011FF84.c)
 */

__int64 __fastcall sub_1803FF020(__int64 a1, unsigned __int64 a2, IMalloc_vtbl *a3)
{
  unsigned __int64 v3; // rbx
  int v5; // r8d
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  IMalloc v10; // [rsp+50h] [rbp+18h] BYREF

  v10.__vftable = a3;
  v3 = 4294967294LL;
  v5 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v6 = *(_QWORD *)(a1 + 24);
    v5 = 0;
    if ( a2 > v6 )
    {
      v7 = 2 * v6;
      if ( !is_mul_ok(v6, 2uLL) )
        return (unsigned int)-2147024362;
      if ( v6 > 0x1000 )
        v7 = v6 + 4096;
      v8 = v7;
      if ( a2 > v7 )
        v8 = a2;
      if ( v8 <= 0xFFFFFFFE )
      {
        v3 = v7;
        if ( a2 > v7 )
          v3 = a2;
      }
      v10.__vftable = 0LL;
      if ( is_mul_ok(v3, 0x20uLL) )
      {
        v5 = sub_18011FF84(&v10, (v3 * (unsigned __int128)0x20uLL) >> 64, *(void **)a1, 32 * v3, &v10);
        if ( v5 >= 0 )
        {
          *(IMalloc *)a1 = v10;
          *(_QWORD *)(a1 + 24) = v3;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v5;
}
