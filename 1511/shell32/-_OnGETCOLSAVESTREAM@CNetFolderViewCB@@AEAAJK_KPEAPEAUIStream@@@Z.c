/*
 * XREFs of ?_OnGETCOLSAVESTREAM@CNetFolderViewCB@@AEAAJK_KPEAPEAUIStream@@@Z @ 0x18046BA90
 * Callers:
 *     ?RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z @ 0x18046B8D0 (-RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CNetFolderViewCB::_OnGETCOLSAVESTREAM(
        CNetFolderViewCB *this,
        __int64 a2,
        DWORD a3,
        struct IStream **a4)
{
  int v6; // ecx
  const WCHAR *v8; // r8
  struct IStream *v9; // rax

  v6 = *(_DWORD *)(*((_QWORD *)this + 10) + 184LL) - 1;
  if ( v6 )
  {
    if ( v6 != 1 )
      return 2147500037LL;
    v8 = L"NetServerColsX";
  }
  else
  {
    v8 = L"NetDomainColsX";
  }
  v9 = SHOpenRegStream2W(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer", v8, a3);
  *a4 = v9;
  return v9 == 0LL ? 0x80004005 : 0;
}
