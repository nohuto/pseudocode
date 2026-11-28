/*
 * XREFs of ?GetViewData@CImmersiveWindowCollection@CImmersiveApp@@QEBAJPEAUIMMAPP_APPLICATION_VIEW_DATA@@@Z @ 0x1800B9824
 * Callers:
 *     ?GetViewDataInternal@CImmersiveApp@@UEBAJPEAUIMMAPP_APPLICATION_VIEW_DATA@@@Z @ 0x180098B20 (-GetViewDataInternal@CImmersiveApp@@UEBAJPEAUIMMAPP_APPLICATION_VIEW_DATA@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveApp::CImmersiveWindowCollection::GetViewData(
        CImmersiveApp::CImmersiveWindowCollection *this,
        struct IMMAPP_APPLICATION_VIEW_DATA *a2)
{
  unsigned int v2; // r8d
  __int64 v3; // xmm2_8

  v2 = 0;
  *(_QWORD *)a2 = 0LL;
  *((_QWORD *)a2 + 1) = 0LL;
  *((_QWORD *)a2 + 2) = 0LL;
  *((_QWORD *)a2 + 3) = 0LL;
  *((_QWORD *)a2 + 4) = 0LL;
  *((_QWORD *)a2 + 5) = 0LL;
  if ( *((_DWORD *)this + 8) == -1 || *((_DWORD *)this + 14) == -1 )
  {
    return (unsigned int)-2147023728;
  }
  else
  {
    *(_OWORD *)a2 = *((_OWORD *)this + 2);
    *((_QWORD *)a2 + 2) = *((_QWORD *)this + 6);
    v3 = *((_QWORD *)this + 9);
    *(_OWORD *)((char *)a2 + 24) = *(_OWORD *)((char *)this + 56);
    *((_QWORD *)a2 + 5) = v3;
  }
  return v2;
}
