/*
 * XREFs of sub_18044E600 @ 0x18044E600
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044D4E8 @ 0x18044D4E8 (sub_18044D4E8.c)
 *     sub_18044E578 @ 0x18044E578 (sub_18044E578.c)
 */

// Hidden C++ exception states: #wind=1
DWORD __fastcall sub_18044E600(__int64 a1, int a2, __int64 a3)
{
  DWORD result; // eax
  volatile signed __int32 **v7; // rax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  if ( a2 < 0 )
    SendMessageW(*(HWND *)(a1 + 104), 0x403u, 0LL, 0LL);
  result = WaitForSingleObject(*(HANDLE *)(a1 + 144), 0);
  if ( result && a2 >= 0 )
  {
    if ( a3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 24LL))(a3);
    *(_BYTE *)(a1 + 187) = 1;
    sub_18044E578(a1 - 8);
    v8 = 0LL;
    v7 = (volatile signed __int32 **)sub_180034DFC(&v9, (_QWORD *)(a1 + 168));
    if ( (int)sub_18044D4E8(v7, &v8) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
    return sub_180008184(&v8);
  }
  return result;
}
