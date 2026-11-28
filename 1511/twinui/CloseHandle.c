/*
 * XREFs of CloseHandle @ 0x18014B3E6
 * Callers:
 *     sub_1800CBDF4 @ 0x1800CBDF4 (sub_1800CBDF4.c)
 *     sub_18012ABDC @ 0x18012ABDC (sub_18012ABDC.c)
 *     sub_18054E23C @ 0x18054E23C (sub_18054E23C.c)
 *     sub_18054E2AC @ 0x18054E2AC (sub_18054E2AC.c)
 *     sub_18054FDE8 @ 0x18054FDE8 (sub_18054FDE8.c)
 *     sub_18055268C @ 0x18055268C (sub_18055268C.c)
 *     sub_18055D600 @ 0x18055D600 (sub_18055D600.c)
 *     sub_18055DC2C @ 0x18055DC2C (sub_18055DC2C.c)
 *     sub_18055DE2C @ 0x18055DE2C (sub_18055DE2C.c)
 *     sub_18055DF00 @ 0x18055DF00 (sub_18055DF00.c)
 *     sub_18055E098 @ 0x18055E098 (sub_18055E098.c)
 *     sub_18055E104 @ 0x18055E104 (sub_18055E104.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle(HANDLE hObject)
{
  return __imp_CloseHandle(hObject);
}
