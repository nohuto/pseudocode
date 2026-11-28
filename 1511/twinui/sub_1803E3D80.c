/*
 * XREFs of sub_1803E3D80 @ 0x1803E3D80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E60AC @ 0x1801E60AC (sub_1801E60AC.c)
 *     sub_1803E0CF0 @ 0x1803E0CF0 (sub_1803E0CF0.c)
 *     sub_1803E1040 @ 0x1803E1040 (sub_1803E1040.c)
 *     sub_1803E327C @ 0x1803E327C (sub_1803E327C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803E3D80(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), __int64 a3)
{
  unsigned int v6; // eax
  unsigned int v7; // eax
  int v8; // edx
  char v10[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v11[3]; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v12[40]; // [rsp+40h] [rbp-C0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1B8h] [rbp+B8h]

  v11[1] = -2LL;
  sub_1803E0CF0(v12, (char)a2);
  if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)a3 + 48LL))(a3, v10) >= 0 )
  {
    if ( v10[0] )
    {
      v11[0] = 0LL;
      sub_1800CA7D0(v11);
      if ( (int)(**a2)(a2, &unk_180614E98, v11) < 0 )
      {
        sub_1803E327C(a1);
        sub_1800CA7D0(v11);
        v7 = (**a2)(a2, &unk_180614E98, v11);
        v8 = 178;
LABEL_8:
        sub_1801E60AC((int)retaddr, v8, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v7);
        sub_1800CA7D0(v11);
        goto LABEL_11;
      }
      if ( (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11[0] + 24LL))(v11[0], 0LL) < 0 )
      {
        sub_1803E327C(a1);
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11[0] + 24LL))(v11[0], 0LL);
        v8 = 180;
        goto LABEL_8;
      }
      sub_1800CA7D0(v11);
    }
    sub_1800A3830((__int64)v12, 0);
    goto LABEL_11;
  }
  sub_1803E327C(a1);
  v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a3 + 48LL))(a3, v10);
  sub_1801E60AC((int)retaddr, 171, (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v6);
LABEL_11:
  sub_1803E1040(v12);
  return 0LL;
}
