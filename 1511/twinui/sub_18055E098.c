/*
 * XREFs of sub_18055E098 @ 0x18055E098
 * Callers:
 *     sub_180546048 @ 0x180546048 (sub_180546048.c)
 * Callees:
 *     CloseHandle @ 0x18014B3E6 (CloseHandle.c)
 *     sub_18055DF00 @ 0x18055DF00 (sub_18055DF00.c)
 *     sub_18055E104 @ 0x18055E104 (sub_18055E104.c)
 */

__int64 __fastcall sub_18055E098(void *a1, void *a2, _QWORD *a3)
{
  int v4; // ebx
  HANDLE v6; // [rsp+40h] [rbp+8h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp+10h] BYREF

  hObject = a2;
  v6 = a1;
  *a3 = 0LL;
  v4 = sub_18055DF00(&hObject, &v6);
  if ( v4 >= 0 )
  {
    v4 = sub_18055E104(hObject, (__int64)a3);
    CloseHandle(hObject);
    CloseHandle(v6);
  }
  return (unsigned int)v4;
}
