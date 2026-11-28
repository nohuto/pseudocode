/*
 * XREFs of sub_1C0035750 @ 0x1C0035750
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0035438 @ 0x1C0035438 (sub_1C0035438.c)
 *     sub_1C003556C @ 0x1C003556C (sub_1C003556C.c)
 */

NTSTATUS __fastcall sub_1C0035750(
        _DEVICE_OBJECT *a1,
        _IRP *a2,
        int a3,
        __int64 a4,
        char a5,
        int a6,
        unsigned int a7,
        __int64 a8)
{
  int v10; // r8d
  NTSTATUS v11; // eax
  ULONG v13; // [rsp+50h] [rbp+18h] BYREF

  v13 = 0;
  v10 = a3 - 1;
  if ( v10 )
  {
    if ( v10 == 1 )
      v11 = sub_1C003556C((__int64)a1, a8, a7, &v13);
    else
      v11 = -1073741163;
  }
  else
  {
    v11 = sub_1C0035438((__int64)a1, a8, a7, &v13);
  }
  return WmiCompleteRequest(a1, a2, v11, v13, 0);
}
