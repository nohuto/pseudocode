/*
 * XREFs of sub_180241F70 @ 0x180241F70
 * Callers:
 *     sub_180242040 @ 0x180242040 (sub_180242040.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180245BB8 @ 0x180245BB8 (sub_180245BB8.c)
 *     sub_180245EA0 @ 0x180245EA0 (sub_180245EA0.c)
 *     _setlocale_set_cat @ 0x1802464C8 (_setlocale_set_cat.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_5 @ 0x18024F598 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_5.c)
 */

__int64 __fastcall sub_180241F70(__int64 a1, __int64 a2)
{
  int v2; // ebp
  unsigned int v4; // edi
  RTL_SRWLOCK *v6; // [rsp+40h] [rbp+8h] BYREF
  char v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = a2;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_1806594A0);
  LOBYTE(a2) = 1;
  v4 = setlocale_set_cat(a1 - 88, a2, &v7);
  if ( v2 )
  {
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 192), &v6);
    sub_180008184((__int64 *)(a1 + 200));
    sub_180133920(&v6);
  }
  if ( (int)sub_180245EA0(a1 - 88) >= 0 )
    _DeleteExceptionPtr(*(struct __ExceptionPtr *const *)(a1 + 592));
  sub_180245BB8(a1 - 88);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065AB90, v4);
  return v4;
}
