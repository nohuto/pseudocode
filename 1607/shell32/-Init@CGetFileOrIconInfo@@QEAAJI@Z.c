/*
 * XREFs of ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x180042DDC
 * Callers:
 *     SHGetStockIconInfo @ 0x180042CE0 (SHGetStockIconInfo.c)
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x1801434EC (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 * Callees:
 *     _GetIconOverlayManagerImpl @ 0x180029A8C (_GetIconOverlayManagerImpl.c)
 *     SHGetImageList @ 0x1800C4F60 (SHGetImageList.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGetFileOrIconInfo::Init(void **ppvObj, int a2)
{
  HRESULT v2; // ebx
  __int16 v3; // bp
  int v5; // esi
  __int64 v6; // rdi
  unsigned int SystemMetrics; // ebx
  unsigned int v8; // eax
  void **v10; // r8
  int v11; // ecx
  void *v12; // rdi
  void *ppvObja; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0;
  *((_DWORD *)ppvObj + 3) = a2;
  *ppvObj = 0LL;
  v3 = a2;
  if ( (a2 & 0x100) == 0 )
    goto LABEL_7;
  if ( (a2 & 5) == 4 )
  {
    v10 = ppvObj;
    v11 = 0;
    goto LABEL_11;
  }
  if ( (a2 & 5) == 5 )
  {
    v10 = ppvObj;
    v11 = 1;
LABEL_11:
    v2 = SHGetImageList(v11, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, v10);
    goto LABEL_7;
  }
  v2 = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObja);
  if ( v2 >= 0 )
  {
    v5 = (v3 & 1) != 0 ? 0x26 : 0;
    v6 = *(_QWORD *)ppvObja;
    SystemMetrics = GetSystemMetrics(v5 + 12);
    v8 = GetSystemMetrics(v5 + 11);
    v2 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(v6 + 256))(ppvObja, v8, SystemMetrics);
    if ( v2 >= 0 )
      *ppvObj = ppvObja;
  }
LABEL_7:
  *((_DWORD *)ppvObj + 2) = 0;
  if ( v3 < 0 && (int)GetIconOverlayManagerImpl(1, &ppvObja) >= 0 )
  {
    v12 = ppvObja;
    if ( (*(int (__fastcall **)(void *, _QWORD, __int64, void **, int, int))(*(_QWORD *)ppvObja + 32LL))(
           ppvObja,
           0LL,
           0xFFFFFFFFLL,
           &ppvObja,
           1,
           1) >= 0 )
      *((_DWORD *)ppvObj + 2) = (_DWORD)ppvObja;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v2;
}
