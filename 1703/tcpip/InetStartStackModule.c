/*
 * XREFs of InetStartStackModule @ 0x1C00AF010
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 */

__int64 InetStartStackModule()
{
  void *v0; // rax
  unsigned int v1; // edx

  v0 = (void *)NetioAllocateAndInitializeStackBlock(0LL, 1112763977LL);
  v1 = 0;
  InetNscb = v0;
  if ( !v0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_aed6c56ae42b3b7baa7960a1663831c4_Traceguids);
    }
    v1 = -1073741801;
  }
  _InterlockedExchangeAdd(&InetStartedModules, 8u);
  return v1;
}
