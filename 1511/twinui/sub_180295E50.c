/*
 * XREFs of sub_180295E50 @ 0x180295E50
 * Callers:
 *     sub_180296CE0 @ 0x180296CE0 (sub_180296CE0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_180295E50()
{
  HRESULT v0; // eax
  unsigned __int32 v1; // ebx
  int v2; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID ppv; // [rsp+58h] [rbp+10h] BYREF

  ppv = 0LL;
  sub_1800CA7D0((__int64 *)&ppv);
  v0 = CoCreateInstance(&stru_1805F3C28, 0LL, 0x404u, &stru_1805F3C38, &ppv);
  v1 = v0;
  if ( v0 < 0 )
  {
    v2 = 1129;
LABEL_5:
    sub_1800E45D0(
      (int)retaddr,
      v2,
      (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      v0);
    goto LABEL_6;
  }
  v0 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 64LL))(ppv, 0LL);
  v1 = v0;
  if ( v0 < 0 )
  {
    v2 = 1131;
    goto LABEL_5;
  }
LABEL_6:
  sub_1800CA7D0((__int64 *)&ppv);
  return v1;
}
