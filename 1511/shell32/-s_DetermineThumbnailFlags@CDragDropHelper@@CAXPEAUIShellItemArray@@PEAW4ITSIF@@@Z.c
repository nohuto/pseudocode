/*
 * XREFs of ?s_DetermineThumbnailFlags@CDragDropHelper@@CAXPEAUIShellItemArray@@PEAW4ITSIF@@@Z @ 0x18026A3B0
 * Callers:
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x18026A590 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetSetSettings @ 0x1800E13C0 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CDragDropHelper::s_DetermineThumbnailFlags(struct IShellItemArray *a1, enum ITSIF *a2)
{
  int v4; // esi
  struct $D321FDA48A4D82B6F6ABB6499405B63E v5; // [rsp+20h] [rbp-58h] BYREF
  __int64 v6; // [rsp+40h] [rbp-38h] BYREF
  LPCWSTR pszPath; // [rsp+48h] [rbp-30h] BYREF
  int v8; // [rsp+50h] [rbp-28h] BYREF

  v4 = 32;
  SHGetSetSettings(&v5, 0x1000000u, 0);
  if ( (*((_BYTE *)&v5 + 28) & 0x10) != 0 )
  {
    v4 = 33;
  }
  else if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a1->lpVtbl->GetItemAt)(a1, 0LL, &v6) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v6 + 40LL))(v6, 2147844096LL, &pszPath) >= 0 )
    {
      if ( PathIsNetworkPathW(pszPath) )
        v4 = 36;
      CoTaskMemFree((LPVOID)pszPath);
    }
    if ( (v4 & 4) == 0
      && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v6 + 48LL))(v6, 0x4000LL, &v8) >= 0
      && (v8 & 0x4000) != 0 )
    {
      v4 |= 4u;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  *(_DWORD *)a2 = v4;
}
