/*
 * XREFs of ?FindDll@@YAPEBU_DLOAD_DLL_ENTRY@@PEBDPEBU_DLOAD_DLL_MAP@@@Z @ 0x180066294
 * Callers:
 *     DelayLoadFailureHook @ 0x1800661A0 (DelayLoadFailureHook.c)
 *     DelayLoadFailureHookLookup @ 0x1800B5B80 (DelayLoadFailureHookLookup.c)
 * Callees:
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

const struct _DLOAD_DLL_ENTRY *__fastcall FindDll(const char *Source, const struct _DLOAD_DLL_MAP *a2)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // rax
  int v6; // r10d
  int v7; // r8d
  __int64 v8; // r11
  __int64 v9; // r9
  char *p_Destination; // rax
  __int64 v11; // rdx
  char v12; // cl
  int v13; // eax
  char Destination; // [rsp+20h] [rbp-128h] BYREF
  _BYTE v16[271]; // [rsp+21h] [rbp-127h] BYREF

  v4 = 0LL;
  Destination = 0;
  memset_0(v16, 0, 0x104uLL);
  if ( !Source )
    return 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( Source[v5] );
  if ( v5 > 0x104 )
    return 0LL;
  strncat(&Destination, Source, 0x104uLL);
  _strlwr(&Destination);
  v6 = 0;
  v7 = *(_DWORD *)a2 - 1;
  if ( v7 < 0 )
    return (const struct _DLOAD_DLL_ENTRY *)v4;
  v8 = *((_QWORD *)a2 + 1);
  while ( 1 )
  {
    v9 = (v7 + v6) / 2;
    p_Destination = &Destination;
    v11 = *(_QWORD *)(v8 + 24 * v9) - (_QWORD)&Destination;
    while ( 1 )
    {
      v12 = *p_Destination;
      if ( *p_Destination != p_Destination[v11] )
        break;
      ++p_Destination;
      if ( !v12 )
      {
        v13 = 0;
        goto LABEL_11;
      }
    }
    v13 = (unsigned __int8)*p_Destination < (unsigned __int8)p_Destination[v11] ? -1 : 1;
LABEL_11:
    if ( v13 < 0 )
    {
      v7 = v9 - 1;
      goto LABEL_14;
    }
    if ( v13 <= 0 )
      return (const struct _DLOAD_DLL_ENTRY *)(v8 + 24 * v9);
    v6 = v9 + 1;
LABEL_14:
    if ( v7 < v6 )
      return (const struct _DLOAD_DLL_ENTRY *)v4;
  }
}
