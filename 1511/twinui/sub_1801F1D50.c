/*
 * XREFs of sub_1801F1D50 @ 0x1801F1D50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800DA46C @ 0x1800DA46C (sub_1800DA46C.c)
 *     sub_1800DA4D0 @ 0x1800DA4D0 (sub_1800DA4D0.c)
 *     sub_18013F1DC @ 0x18013F1DC (sub_18013F1DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801F1D50(__int64 a1, __int64 a2)
{
  int v4; // ebx
  volatile signed __int32 *v5; // rdi
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  sub_180008184(&v8);
  v4 = sub_18013F1DC(*(IUnknown **)(a1 - 64), a2, &v8);
  if ( v4 >= 0 )
  {
    sub_1800DA46C(v7);
    v5 = (volatile signed __int32 *)v7[0];
    if ( v7[0] )
    {
      *(_DWORD *)(v7[0] + 48) = 1;
      v4 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *))(*(_QWORD *)v8 + 296LL))(v8, v5);
      sub_1800DA4D0(v5);
    }
    else
    {
      v4 = -2147024882;
    }
  }
  sub_180008184(&v8);
  return (unsigned int)v4;
}
