/*
 * XREFs of sub_1804E3F00 @ 0x1804E3F00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E3D68 @ 0x1804E3D68 (sub_1804E3D68.c)
 */

__int64 __fastcall sub_1804E3F00(RTL_SRWLOCK *a1, int a2)
{
  _QWORD *Ptr; // rsi
  _QWORD *v5; // r15
  volatile signed __int32 **v6; // rax
  volatile signed __int32 *dwindex; // rbx
  __int64 v8; // rsi
  DWORD CurrentThreadId; // eax
  RTL_SRWLOCK *v11; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+38h] [rbp-8h] BYREF
  __int64 v13; // [rsp+80h] [rbp+40h] BYREF
  volatile signed __int32 *v14; // [rsp+90h] [rbp+50h] BYREF
  RTL_SRWLOCK *v15; // [rsp+98h] [rbp+58h] BYREF

  sub_1800D466C(a1 + 14, &v15);
  Ptr = a1[16].Ptr;
  v5 = &Ptr[(__int64)a1[17].Ptr];
  while ( Ptr != v5 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*Ptr + 24LL))(*Ptr) == a2
      && ((*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*Ptr + 32LL))(*Ptr) & 1) != 0 )
    {
      v11 = a1 - 13;
      v12 = *Ptr;
      sub_180007414(&v12);
      v6 = (volatile signed __int32 **)sub_1804E3D68(&v13, &v11);
      dwindex = *v6;
      *v6 = 0LL;
      v8 = v13;
      v14 = dwindex;
      if ( v13 )
      {
        v13 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      CurrentThreadId = GetCurrentThreadId();
      sub_1800F16B0(3, 0, CurrentThreadId, 0, (__int64)dwindex, 0LL);
      sub_18013290C(&v14);
      sub_180008184(&v12);
      break;
    }
    ++Ptr;
  }
  sub_180133920(&v15);
  return 0LL;
}
