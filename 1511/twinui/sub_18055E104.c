/*
 * XREFs of sub_18055E104 @ 0x18055E104
 * Callers:
 *     sub_18055E098 @ 0x18055E098 (sub_18055E098.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CloseHandle @ 0x18014B3E6 (CloseHandle.c)
 *     WaitForMultipleObjectsEx @ 0x18014BD1E (WaitForMultipleObjectsEx.c)
 *     sub_18055DE2C @ 0x18055DE2C (sub_18055DE2C.c)
 */

__int64 sub_18055E104(HANDLE ProcessHandle, void *a2, ...)
{
  _QWORD *v2; // rsi
  int Instance; // ebx
  HANDLE v5; // rdi
  HANDLE v7[3]; // [rsp+30h] [rbp-18h] BYREF
  HANDLE Token; // [rsp+60h] [rbp+18h] BYREF
  va_list Tokena; // [rsp+60h] [rbp+18h]
  LPVOID ppv; // [rsp+68h] [rbp+20h] BYREF
  va_list va1; // [rsp+68h] [rbp+20h]
  _QWORD *v12; // [rsp+70h] [rbp+28h]
  va_list va2; // [rsp+78h] [rbp+30h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(Tokena, a2);
  Token = va_arg(va1, HANDLE);
  va_copy(va2, va1);
  ppv = va_arg(va2, LPVOID);
  v12 = va_arg(va2, _QWORD *);
  v2 = v12;
  v7[0] = a2;
  v7[1] = ProcessHandle;
  *v12 = 0LL;
  if ( WaitForMultipleObjectsEx(2u, v7, 0, 0x7530u, 0) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    Instance = sub_18055DE2C(ProcessHandle, (HANDLE *)Tokena);
    if ( Instance >= 0 )
    {
      ppv = 0LL;
      sub_180008184((__int64 *)va1);
      Instance = CoCreateInstance(&stru_1806A6418, 0LL, 0x100004u, &stru_1806D6D58, (LPVOID *)va1);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(LPVOID, void *, _QWORD, void *, _QWORD *))(*(_QWORD *)ppv + 24LL))(
                     ppv,
                     &unk_1806A6B20,
                     0LL,
                     &unk_1806D61B8,
                     v2);
      v5 = Token;
      SetThreadToken(0LL, Token);
      if ( v5 )
        CloseHandle(v5);
      sub_180008184((__int64 *)va1);
    }
  }
  return (unsigned int)Instance;
}
