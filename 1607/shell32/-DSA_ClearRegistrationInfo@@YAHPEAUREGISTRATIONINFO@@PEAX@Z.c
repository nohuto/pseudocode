/*
 * XREFs of ?DSA_ClearRegistrationInfo@@YAHPEAUREGISTRATIONINFO@@PEAX@Z @ 0x1803DACA0
 * Callers:
 *     ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x1803DB7E4 (-_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x1800589C0 (SHChangeNotifyDeregister.c)
 */

__int64 __fastcall DSA_ClearRegistrationInfo(LPVOID *p, void *pData)
{
  ULONG v3; // ecx

  if ( p )
  {
    v3 = *((_DWORD *)p + 2);
    if ( v3 )
      SHChangeNotifyDeregister(v3);
    CoTaskMemFree(*p);
  }
  return 1LL;
}
