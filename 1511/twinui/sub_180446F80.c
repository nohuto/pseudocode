/*
 * XREFs of sub_180446F80 @ 0x180446F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18043ECE4 @ 0x18043ECE4 (sub_18043ECE4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180446F80(__int64 a1, __int64 a2, _DWORD *a3)
{
  volatile signed __int32 **v5; // rax
  int v6; // ebx
  int v7; // eax
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0;
  v9 = 0LL;
  v5 = (volatile signed __int32 **)sub_180034DFC(&v10, (_QWORD *)(a1 + 24));
  v6 = sub_18043ECE4(v5, &v9);
  if ( v6 < 0 )
    goto LABEL_9;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 112LL))(v9, a2);
  v6 = v7;
  switch ( v7 )
  {
    case -2147024891:
      *a3 = 2;
      goto LABEL_8;
    case -2147024809:
      *a3 = 1;
LABEL_8:
      v6 = 0;
      break;
    case 0:
      *a3 = 0;
      break;
  }
LABEL_9:
  sub_180008184(&v9);
  return (unsigned int)v6;
}
