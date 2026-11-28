/*
 * XREFs of sub_1800B02E0 @ 0x1800B02E0
 * Callers:
 *     sub_1800481D4 @ 0x1800481D4 (sub_1800481D4.c)
 *     sub_1800AFFD4 @ 0x1800AFFD4 (sub_1800AFFD4.c)
 *     sub_18028E5D4 @ 0x18028E5D4 (sub_18028E5D4.c)
 *     sub_18043A438 @ 0x18043A438 (sub_18043A438.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B03A8 @ 0x1800B03A8 (sub_1800B03A8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800B02E0(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  LPVOID v6; // rbx
  __int64 v8; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID ppv; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_1805EF978, 0LL, 0x404u, &stru_1805F0180, &ppv);
  v5 = v4;
  if ( v4 < 0 )
  {
    v8 = 48LL;
LABEL_10:
    sub_1800E45D0(
      retaddr,
      v8,
      "shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
      (unsigned int)v4);
    goto LABEL_7;
  }
  if ( a1 )
  {
    v4 = sub_1800B03A8(ppv, a1);
    v5 = v4;
    if ( v4 < 0 )
    {
      v8 = 52LL;
      goto LABEL_10;
    }
  }
  v6 = ppv;
  if ( ppv )
  {
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 8LL))(ppv);
    v6 = ppv;
  }
  *a2 = v6;
  v5 = 0;
LABEL_7:
  sub_180008184((__int64 *)&ppv);
  return v5;
}
