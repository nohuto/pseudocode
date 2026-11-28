/*
 * XREFs of _ParseSourceString @ 0x18002687C
 * Callers:
 *     LoadStringByReference @ 0x180025F70 (LoadStringByReference.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall ParseSourceString(_WORD *a1, char a2, unsigned __int64 a3, ULONG *a4, _DWORD *a5)
{
  _QWORD *v6; // r14
  __int64 v8; // rbx
  __int16 v9; // cx
  _WORD *v10; // rsi
  const WCHAR *v11; // rdx
  int inited; // eax
  __int64 v14; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF

  v6 = (_QWORD *)a3;
  v8 = 0LL;
  if ( !a1 )
    return 13;
  if ( *a1 != 64 )
    return 13;
  *(_QWORD *)a3 = a1 + 1;
  LODWORD(a3) = 1;
  v9 = a1[1];
  if ( !v9 )
    return 13;
  do
  {
    if ( v9 == 44 )
      v8 = (unsigned int)a3;
    a3 = (unsigned int)(a3 + 1);
    v9 = a1[a3];
  }
  while ( v9 );
  if ( !(_DWORD)v8 )
    return 13;
  if ( (a2 & 2) != 0 )
  {
    v10 = &a1[v8];
    v11 = v10 + 1;
    goto LABEL_11;
  }
  if ( a1[(unsigned int)(v8 + 1)] != 45 )
    return 13;
  v10 = &a1[v8];
  v11 = v10 + 2;
LABEL_11:
  inited = RtlInitUnicodeStringEx(&DestinationString, v11);
  if ( inited < 0 )
    return RtlNtStatusToDosError(inited);
  inited = RtlUnicodeStringToInteger(&DestinationString, 0xAu, a4);
  if ( inited < 0 )
    return RtlNtStatusToDosError(inited);
  if ( *(_WORD *)*v6 == 34 && (v14 = (unsigned int)(v8 - 1), a1[v14] == 34) )
  {
    a1[v14] = 0;
    *v6 += 2LL;
    LODWORD(v8) = v8 - 2;
  }
  else
  {
    *v10 = 0;
  }
  if ( a5 )
    *a5 = v8;
  return 0;
}
