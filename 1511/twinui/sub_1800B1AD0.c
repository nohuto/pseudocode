/*
 * XREFs of sub_1800B1AD0 @ 0x1800B1AD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B10E0 @ 0x1800B10E0 (sub_1800B10E0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B1AD0(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK **v2; // r14
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  _DWORD *v8; // rbp
  __int64 (__fastcall *v9)(RTL_SRWLOCK *, __int64, _DWORD *); // rsi
  int v10; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (RTL_SRWLOCK **)(a1 + 96);
  sub_1800CA7D0(a1 + 96);
  v5 = (*(__int64 (__fastcall **)(__int64, void *, void *, RTL_SRWLOCK **))(*(_QWORD *)a2 + 24LL))(
         a2,
         &unk_180600AF8,
         &unk_180600AF8,
         v2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = (unsigned int)v5;
    v13 = 62LL;
  }
  else
  {
    if ( a1 == 32 )
      v7 = 0LL;
    else
      v7 = a1 + 72;
    v8 = (_DWORD *)(a1 + 104);
    v9 = (__int64 (__fastcall *)(RTL_SRWLOCK *, __int64, _DWORD *))*((_QWORD *)(*v2)->Ptr + 3);
    if ( v9 == sub_1800B10E0 )
      v10 = sub_1800B10E0(*v2, v7, v8);
    else
      v10 = v9(*v2, v7, v8);
    v6 = v10;
    if ( v10 >= 0 )
      return 0LL;
    v12 = (unsigned int)v10;
    v13 = 63LL;
  }
  sub_1800E45D0(retaddr, v13, "shell\\twinui\\overridescaling\\lib\\overridescaling.cpp", v12);
  return v6;
}
