/*
 * XREFs of ?DSA_ClearRegistrationInfo@@YAHPEAUREGISTRATIONINFO@@PEAX@Z @ 0x180349E10
 * Callers:
 *     ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x18034A4FC (-_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x18002ED40 (SHChangeNotifyDeregister.c)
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
