/*
 * XREFs of FlSetAllWolPatternParameters @ 0x1C00B0320
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     FlpDestroyInterface @ 0x1C00AF480 (FlpDestroyInterface.c)
 *     FlpFindInterface @ 0x1C00B01E4 (FlpFindInterface.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C00B08AC (FlpDereferenceWolProviderInterface.c)
 *     FlpSetWolPattern @ 0x1C00B08C8 (FlpSetWolPattern.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall FlSetAllWolPatternParameters(__int64 *a1)
{
  __int64 *v2; // rsi
  __int64 v3; // rdx
  volatile signed __int32 *Interface; // rax
  volatile signed __int32 *v5; // rbx
  unsigned int v6; // edi
  _QWORD v8[9]; // [rsp+20h] [rbp-48h] BYREF

  memset(v8, 0, 0x38uLL);
  v2 = (__int64 *)a1[2];
  v3 = *a1;
  if ( *((_DWORD *)a1 + 13) )
    return 3221225485LL;
  if ( *((_DWORD *)a1 + 12) == 1 )
  {
    HIDWORD(v8[3]) = 1;
    goto LABEL_4;
  }
  if ( *((_DWORD *)a1 + 12) != 3 )
    return 3221225485LL;
  HIDWORD(v8[3]) = 2;
LABEL_4:
  Interface = FlpFindInterface(*(_QWORD *)(v3 + 40) + 544LL, *v2, 0);
  v5 = Interface;
  if ( !Interface )
    return 3221226021LL;
  if ( RoReferenceEx(Interface + 191) )
  {
    v8[2] = *((_QWORD *)v5 + 24);
    LODWORD(v8[6]) = *((_DWORD *)a1 + 6);
    v8[5] = v2;
    v6 = FlpSetWolPattern(v8);
    FlpDereferenceWolProviderInterface(v5);
  }
  else
  {
    v6 = -1073741738;
  }
  if ( _InterlockedExchangeAdd(v5 + 14, 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((char *)v5);
  return v6;
}
