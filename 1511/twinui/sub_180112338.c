/*
 * XREFs of sub_180112338 @ 0x180112338
 * Callers:
 *     sub_18001563C @ 0x18001563C (sub_18001563C.c)
 *     sub_180016FB8 @ 0x180016FB8 (sub_180016FB8.c)
 *     sub_1800D88E0 @ 0x1800D88E0 (sub_1800D88E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010EE20 @ 0x18010EE20 (sub_18010EE20.c)
 *     sub_18010F420 @ 0x18010F420 (sub_18010F420.c)
 *     sub_18013C724 @ 0x18013C724 (sub_18013C724.c)
 *     sub_1801440EC @ 0x1801440EC (sub_1801440EC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180112338(const RECT *a1, _QWORD *a2)
{
  __int64 v4; // rdx
  int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  void (__fastcall *v8)(RTL_SRWLOCK *, int, const RECT *); // rdi
  void (__fastcall *v9)(RTL_SRWLOCK *, int, const RECT *); // rdi
  RTL_SRWLOCK *v10; // rbx
  __int64 (__fastcall *v11)(RTL_SRWLOCK *, __int64, unsigned int, __int64); // rdi
  int v12; // eax
  int v14; // edx
  int v15; // r9d
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+28h]
  RTL_SRWLOCK *v17; // [rsp+58h] [rbp+38h] BYREF
  RTL_SRWLOCK *v18; // [rsp+60h] [rbp+40h] BYREF

  *a2 = 0LL;
  v18 = 0LL;
  sub_1800CA7D0((__int64 *)&v18);
  v5 = sub_1801440EC(a1, v4, &v18);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0((int)retaddr, 1311, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v5);
    goto LABEL_13;
  }
  v17 = 0LL;
  sub_180008184((__int64 *)&v17);
  v7 = sub_18013C724(&unk_1805FCF40, &v17);
  v6 = v7;
  if ( v7 < 0 )
  {
    v14 = 1315;
LABEL_21:
    v15 = v7;
    goto LABEL_22;
  }
  v8 = (void (__fastcall *)(RTL_SRWLOCK *, int, const RECT *))*((_QWORD *)v17->Ptr + 12);
  if ( v8 == sub_18010F420 )
    sub_18010F420(v17, 0, a1);
  else
    v8(v17, 0, a1);
  v9 = (void (__fastcall *)(RTL_SRWLOCK *, int, const RECT *))*((_QWORD *)v17->Ptr + 12);
  if ( v9 == sub_18010F420 )
    sub_18010F420(v17, 1, a1);
  else
    v9(v17, 1, a1);
  v10 = v18;
  v11 = (__int64 (__fastcall *)(RTL_SRWLOCK *, __int64, unsigned int, __int64))*((_QWORD *)v18->Ptr + 26);
  if ( v11 == sub_18010EE20 )
    v12 = sub_18010EE20(v18, (__int64)v17, 0, 0LL);
  else
    v12 = v11(v18, (__int64)v17, 0, 0LL);
  v6 = v12;
  if ( v12 < 0 )
  {
    v15 = v12;
    v14 = 1318;
LABEL_22:
    sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v15);
    goto LABEL_12;
  }
  v7 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, _DWORD *, _QWORD *))v10->Ptr)(v10, &dword_1805F11D0, a2);
  v6 = v7;
  if ( v7 < 0 )
  {
    v14 = 1321;
    goto LABEL_21;
  }
  v6 = 0;
LABEL_12:
  sub_180008184((__int64 *)&v17);
LABEL_13:
  sub_1800CA7D0((__int64 *)&v18);
  return v6;
}
