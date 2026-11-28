/*
 * XREFs of ?FindApplicableControl@SerializedControlsStore@details@wil@@QEAA_NIPEAUSerializedStagingControl@23@@Z @ 0x1803FB924
 * Callers:
 *     ?IsFeatureConfigured@details@wil@@YA_NIPEAUSerializedStagingControl@12@@Z @ 0x1801328A0 (-IsFeatureConfigured@details@wil@@YA_NIPEAUSerializedStagingControl@12@@Z.c)
 * Callees:
 *     ?ReadControls@SerializedControlsStore@details@wil@@AEAAXXZ @ 0x1800D6354 (-ReadControls@SerializedControlsStore@details@wil@@AEAAXXZ.c)
 */

char __fastcall wil::details::SerializedControlsStore::FindApplicableControl(
        wil::details::SerializedControlsStore *this,
        const struct __WIL__WNF_TYPE_ID *a2,
        struct wil::details::SerializedStagingControl *a3)
{
  int v4; // esi
  char *v6; // rcx
  char v7; // r8
  char v8; // dl
  char *v9; // r9

  v4 = (int)a2;
  if ( !*((_BYTE *)this + 4105) )
    wil::details::SerializedControlsStore::ReadControls(this, a2, a3);
  v6 = (char *)this + 4;
  v7 = *((_BYTE *)this + 1) & 1;
  v8 = 0;
  v9 = (char *)this + 8 * *((_QWORD *)this + 512) + 4;
  while ( v6 != v9 )
  {
    if ( *(_DWORD *)v6 == v4 && (!v8 || (unsigned __int8)v6[5] > *((_BYTE *)a3 + 5)) && (!v7 || v6[5]) )
    {
      v8 = 1;
      *(_QWORD *)a3 = *(_QWORD *)v6;
    }
    v6 += 8;
  }
  return v8;
}
