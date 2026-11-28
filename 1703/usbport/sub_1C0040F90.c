/*
 * XREFs of sub_1C0040F90 @ 0x1C0040F90
 * Callers:
 *     sub_1C0001ED4 @ 0x1C0001ED4 (sub_1C0001ED4.c)
 * Callees:
 *     sub_1C0021010 @ 0x1C0021010 (sub_1C0021010.c)
 *     sub_1C0040EF4 @ 0x1C0040EF4 (sub_1C0040EF4.c)
 */

void __fastcall sub_1C0040F90(_LIST_ENTRY *Object, __int64 a2, _QWORD *a3)
{
  __int64 *Context; // rbx
  KIRQL v7; // dl
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  struct _IO_WORKITEM *v10; // rdx

  *(_BYTE *)(a3[23] + 3LL) |= 1u;
  ObfReferenceObject(Object);
  Context = sub_1C0040EF4();
  if ( Context )
    goto LABEL_8;
  v7 = KeAcquireSpinLockRaiseToDpc(&qword_1C004A5A0);
  if ( byte_1C004A708 || (Context = (__int64 *)qword_1C004A700, byte_1C004A708 = 1, !qword_1C004A700) )
  {
    a3[15] = Object;
    v8 = a3 + 21;
    a3[16] = a2;
    a3[22] = a3 + 21;
    a3[21] = a3 + 21;
    v9 = (_QWORD *)qword_1C004A5B8;
    if ( *(__int64 **)qword_1C004A5B8 != &qword_1C004A5B0 )
      __fastfail(3u);
    *v8 = &qword_1C004A5B0;
    a3[22] = v9;
    *v9 = v8;
    qword_1C004A5B8 = (__int64)(a3 + 21);
  }
  KeReleaseSpinLock(&qword_1C004A5A0, v7);
  if ( Context )
  {
LABEL_8:
    IoInitializeWorkItem(Object, (PIO_WORKITEM)*Context);
    v10 = (struct _IO_WORKITEM *)*Context;
    Context[1] = a2;
    Context[2] = (__int64)a3;
    sub_1C0021010(Object, v10, sub_1C0041260, DelayedWorkQueue, (_LIST_ENTRY *)Context, 1);
  }
}
