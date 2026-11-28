/*
 * XREFs of InetStartPoolModule @ 0x1C00AC840
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 */

__int64 InetStartPoolModule()
{
  unsigned int v0; // ebx
  unsigned __int8 *i; // rdi
  __int64 Pool; // rax
  _QWORD *v4; // rdi

  v0 = 0;
  for ( i = (unsigned __int8 *)&InetFsbPool; ; i += 16 )
  {
    Pool = FsbCreatePool(*i, 0LL, *((unsigned int *)i + 1), 0LL);
    *((_QWORD *)i + 1) = Pool;
    if ( !Pool )
      break;
    if ( ++v0 >= 3 )
    {
      _InterlockedExchangeAdd(&InetStartedModules, 2u);
      return 0LL;
    }
  }
  if ( v0 )
  {
    v4 = (_QWORD *)((char *)&unk_1C01B7A40 + 16 * v0);
    do
    {
      v4 -= 2;
      FsbDestroyPool(*v4);
      --v0;
    }
    while ( v0 );
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41)
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_24bddfca16ea3d084987cca719260301_Traceguids);
  }
  return 3221225495LL;
}
