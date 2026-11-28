/*
 * XREFs of sub_1800B3120 @ 0x1800B3120
 * Callers:
 *     <none>
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_1801F11BC @ 0x1801F11BC (sub_1801F11BC.c)
 */

__int64 __fastcall sub_1800B3120(__int64 a1, int a2)
{
  HANDLE CurrentProcess; // rax
  HANDLE v4; // r14
  BOOL v5; // edi
  int v6; // ebp
  NTSTATUS v7; // ebx
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  HANDLE TokenHandle[7]; // [rsp+30h] [rbp-38h] BYREF
  int TokenInformation; // [rsp+78h] [rbp+10h] BYREF
  ULONG ReturnLength; // [rsp+80h] [rbp+18h] BYREF
  int v15; // [rsp+88h] [rbp+20h] BYREF

  unknown_libname_1(TokenHandle);
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, TokenHandle) || (v8 = sub_1800B1F90(), v8 >= 0) )
  {
    v4 = TokenHandle[0];
    v5 = 0;
    TokenInformation = 1;
    v6 = 1;
    v7 = NtQueryInformationToken(TokenHandle[0], TokenElevationType, &TokenInformation, 4u, &ReturnLength);
    if ( v7 >= 0 )
    {
      if ( TokenInformation == 2 )
      {
        v5 = 1;
      }
      else if ( TokenInformation == 1 )
      {
        v6 = 0;
        v7 = NtQueryInformationToken(v4, TokenElevation, &v15, 4u, &ReturnLength);
        if ( v7 >= 0 )
          v5 = v15 != 0;
      }
    }
    v8 = v7 | 0x10000000;
    if ( v8 >= 0 )
    {
      if ( v5 )
      {
        v8 = (a2 & 0x20000) == 0 ? 0x80270253 : 0;
        if ( v6 )
          v8 = -2144927151;
      }
    }
  }
  sub_1800B31EC(TokenHandle);
  if ( v8 < 0
    && RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 148) & 1) != 0
    && *((_BYTE *)RequestContext + 145) >= 2u )
  {
    sub_1801F11BC(*((_QWORD *)RequestContext + 17), v9, v10, (unsigned int)v8, a2);
  }
  return (unsigned int)v8;
}
