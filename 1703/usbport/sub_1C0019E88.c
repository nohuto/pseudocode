/*
 * XREFs of sub_1C0019E88 @ 0x1C0019E88
 * Callers:
 *     sub_1C0019F50 @ 0x1C0019F50 (sub_1C0019F50.c)
 *     sub_1C003ACE0 @ 0x1C003ACE0 (sub_1C003ACE0.c)
 * Callees:
 *     sub_1C000AD0C @ 0x1C000AD0C (sub_1C000AD0C.c)
 *     sub_1C000AE98 @ 0x1C000AE98 (sub_1C000AE98.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0014C44 @ 0x1C0014C44 (sub_1C0014C44.c)
 *     sub_1C0015424 @ 0x1C0015424 (sub_1C0015424.c)
 *     sub_1C0017330 @ 0x1C0017330 (sub_1C0017330.c)
 *     sub_1C0017368 @ 0x1C0017368 (sub_1C0017368.c)
 */

char __fastcall sub_1C0019E88(_QWORD *Object, __int64 a2, __int64 a3, __int64 a4, PIRP Irp, __int64 a6)
{
  ULONG_PTR v6; // r12
  unsigned __int8 v11; // bp
  _IRP *v12; // r15
  _QWORD *v13; // rax
  _QWORD *v14; // rbx
  int v16; // r8d
  __int64 v17; // rcx
  _QWORD *v18; // rcx
  KIRQL v19; // [rsp+60h] [rbp+8h] BYREF

  v6 = Object[8];
  v11 = 0;
  sub_1C0014520(v6, *(_DWORD *)v6, 0x4F444648u);
  v12 = Irp;
  v13 = sub_1C000AE98((__int64)Object, a2, a3, a4, (__int64)Irp, a6);
  v14 = v13;
  if ( v13 )
  {
    if ( v12 )
    {
      if ( IoCsqInsertIrpEx((PIO_CSQ)(v6 + 880), v12, (PIO_CSQ_IRP_CONTEXT)(v13 + 16), v13) >= 0 )
        return 1;
      v14[10] = 0LL;
      v14[9] = 0LL;
      sub_1C0015424(0LL, -1073713152);
      v14[11] &= v17;
      v18 = *(_QWORD **)(v6 + 16);
    }
    else
    {
      sub_1C0017368((__int64)Object, &v19);
      v11 = sub_1C000AD0C((__int64)Object, v14);
      sub_1C0017330((__int64)Object, v19);
      if ( v11 )
        return v11;
      v16 = -1073741823;
      v18 = Object;
    }
    sub_1C0014C44(v18, (ULONG_PTR)v14, v16);
  }
  return v11;
}
