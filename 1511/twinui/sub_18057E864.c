/*
 * XREFs of sub_18057E864 @ 0x18057E864
 * Callers:
 *     sub_18057E964 @ 0x18057E964 (sub_18057E964.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 sub_18057E864()
{
  HMODULE LibraryA; // rax
  HMODULE v1; // rdi
  FARPROC ProcAddress; // rax
  unsigned int v4; // ebx
  int v5; // [rsp+38h] [rbp+10h] BYREF
  int v6; // [rsp+3Ch] [rbp+14h]

  LibraryA = LoadLibraryA("gdi32.dll");
  v1 = LibraryA;
  if ( !LibraryA )
    return 2147500037LL;
  ProcAddress = GetProcAddress(LibraryA, "D3DKMTPollDisplayChildren");
  if ( ProcAddress )
  {
    v5 = 0;
    v6 = 30;
    v4 = -2147467259;
    if ( ((int (__fastcall *)(int *))ProcAddress)(&v5) >= 0 )
      v4 = 0;
  }
  else
  {
    v4 = -2147467259;
  }
  FreeLibrary(v1);
  return v4;
}
