/*
 * XREFs of ?HasCustomKeyboardLayout@CCHTBopomofoIMEData@@QEAAJAEA_N@Z @ 0x18012EABC
 * Callers:
 *     ?CreateInstance@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@SAJPEBGPEAUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x1800F7E5C (-CreateInstance@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@SAJPEBGPEAUListOptions@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCHTBopomofoIMEData::HasCustomKeyboardLayout(CCHTBopomofoIMEData *this, bool *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD v9[2]; // [rsp+20h] [rbp-638h] BYREF
  _DWORD v10[388]; // [rsp+30h] [rbp-628h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+658h] [rbp+0h]

  v9[1] = -2LL;
  memset_0(v10, 0, 0x604uLL);
  v9[0] = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))(**((_QWORD **)this + 3) + 96LL))(
         *((_QWORD *)this + 3),
         362LL,
         v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 5316LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_7;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)v9[0] + 48LL))(v9[0], v10);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 5317LL;
    goto LABEL_5;
  }
  *a2 = v10[0] != 0;
  v5 = 0;
LABEL_7:
  v7 = v9[0];
  if ( v9[0] )
  {
    v9[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
