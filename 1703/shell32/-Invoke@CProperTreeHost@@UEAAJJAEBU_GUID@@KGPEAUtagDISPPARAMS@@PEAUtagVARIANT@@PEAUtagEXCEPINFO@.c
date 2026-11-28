/*
 * XREFs of ?Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18008BB90
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x18008B754 (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 *     ?FilterAppNodes@CProperTreeHost@@AEAAXPEBG@Z @ 0x18039ECFC (-FilterAppNodes@CProperTreeHost@@AEAAXPEBG@Z.c)
 */

__int64 __fastcall CProperTreeHost::Invoke(
        CProperTreeHost *this,
        int a2,
        const struct _GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7)
{
  signed int v7; // ebx
  int v8; // edx

  if ( a7 )
  {
    *(_OWORD *)&a7->vt = 0uLL;
    a7->pRecInfo = 0LL;
  }
  v7 = 0;
  v8 = a2 - 224;
  if ( v8 )
  {
    if ( v8 == 28 )
      CProperTreeHost::_OnNavigate((CProperTreeHost *)((char *)this - 384));
    else
      return (unsigned int)-2147024809;
  }
  else
  {
    v7 = a6->cArgs != 1 ? 0x8002000E : 0;
    if ( a6->cArgs == 1 && a6->rgvarg->vt != 8 )
      v7 = -2147352568;
    if ( v7 >= 0 )
      CProperTreeHost::FilterAppNodes((CProperTreeHost *)((char *)this - 384), a6->rgvarg->bstrVal);
  }
  return (unsigned int)v7;
}
