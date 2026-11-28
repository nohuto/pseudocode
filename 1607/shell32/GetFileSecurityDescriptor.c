/*
 * XREFs of GetFileSecurityDescriptor @ 0x18001160C
 * Callers:
 *     GetFileIL @ 0x180011574 (GetFileIL.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010896C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall GetFileSecurityDescriptor(LPCWSTR lpFileName, __int64 a2, _QWORD *a3)
{
  signed int v3; // ebx
  void *v4; // rdi
  char v5; // bp
  signed int LastError; // eax
  void *v9; // rcx
  int v10; // eax
  void *v12; // rax
  DWORD nLengthNeeded; // [rsp+58h] [rbp+10h] BYREF
  void *v14; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v3 = 0;
  nLengthNeeded = 0;
  v4 = 0LL;
  v5 = 0;
  do
  {
    if ( v5 )
      break;
    if ( GetFileSecurityW(lpFileName, 0x10u, v4, nLengthNeeded, &nLengthNeeded) )
    {
      if ( nLengthNeeded )
      {
        v12 = v4;
        v4 = 0LL;
        v3 = 0;
        *a3 = v12;
      }
      else
      {
        *a3 = 0LL;
        v3 = 1;
      }
      v5 = 1;
    }
    else
    {
      LastError = GetLastError();
      v3 = LastError;
      if ( LastError == 122 )
      {
        v14 = 0LL;
        CoTaskMemFree(v4);
        v10 = CTCoAllocPolicy::Alloc(v9, 1u, nLengthNeeded, &v14);
        v4 = v14;
        v3 = v10;
      }
      else if ( LastError > 0 )
      {
        v3 = (unsigned __int16)LastError | 0x80070000;
      }
    }
  }
  while ( v3 >= 0 );
  CoTaskMemFree(v4);
  return (unsigned int)v3;
}
