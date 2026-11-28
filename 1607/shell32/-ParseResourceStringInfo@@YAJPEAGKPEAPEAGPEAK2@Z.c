/*
 * XREFs of ?ParseResourceStringInfo@@YAJPEAGKPEAPEAGPEAK2@Z @ 0x18047C6E4
 * Callers:
 *     ?TryGetResourceStringZone@@YAHPEBGPEAK@Z @ 0x18047C948 (-TryGetResourceStringZone@@YAHPEBGPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

ULONG __fastcall ParseResourceStringInfo(
        unsigned __int16 *a1,
        __int64 a2,
        unsigned __int16 **a3,
        unsigned int *a4,
        PULONG Value)
{
  __int64 v8; // rbx
  __int64 v9; // rdx
  unsigned __int16 v10; // cx
  int inited; // eax
  __int64 v12; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-58h] BYREF

  v8 = 0LL;
  if ( !a1 )
    return 13;
  if ( *a1 != 64 )
    return 13;
  *a3 = a1 + 1;
  LODWORD(v9) = 1;
  v10 = a1[1];
  if ( !v10 )
    return 13;
  do
  {
    if ( v10 == 44 )
      v8 = (unsigned int)v9;
    v9 = (unsigned int)(v9 + 1);
    v10 = a1[v9];
  }
  while ( v10 );
  if ( !(_DWORD)v8 || a1[(unsigned int)(v8 + 1)] != 45 )
    return 13;
  inited = RtlInitUnicodeStringEx(&DestinationString, &a1[v8 + 2]);
  if ( inited < 0 )
    return RtlNtStatusToDosError(inited);
  inited = RtlUnicodeStringToInteger(&DestinationString, 0xAu, Value);
  if ( inited < 0 )
    return RtlNtStatusToDosError(inited);
  if ( **a3 == 34 && (v12 = (unsigned int)(v8 - 1), a1[v12] == 34) )
  {
    a1[v12] = 0;
    ++*a3;
    LODWORD(v8) = v8 - 2;
  }
  else
  {
    a1[v8] = 0;
  }
  if ( a4 )
    *a4 = v8;
  return 0;
}
