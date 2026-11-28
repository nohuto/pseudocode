/*
 * XREFs of ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180082240
 * Callers:
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800809E8 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180080CB4 (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x180081180 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800818B8 (-WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800A9B28 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x1800CF9D0 (-Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x1804D82D8 (-Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x1804D83F4 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x18007E2D8 (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 *     ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z @ 0x18007E33C (-Alloc@-$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x18007E410 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x18007E430 (-GetDesktopKey@DesktopData@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEA.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

unsigned __int16 **__fastcall DesktopData::GetDesktopKey(__int64 a1, unsigned __int16 **a2)
{
  unsigned __int64 v3; // r15
  __int64 v4; // rbx
  unsigned __int64 i; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int16 **DesktopKey; // rax
  unsigned __int16 **v9; // r14
  unsigned __int16 *v10; // r12
  unsigned __int16 *v11; // r13
  DWORD LastError; // ebx
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h]
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v18[3]; // [rsp+40h] [rbp-20h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 48);
  v4 = a1;
  memset(v18, 0, sizeof(v18));
  v16 = a1;
  if ( (int)SimpleList<GridWorkspaceWorker>::Alloc(v18, v3) >= 0 )
  {
    for ( i = 0LL; i < v3; ++i )
    {
      if ( (int)SimpleList<IconGridItemWorker>::GetPtrAt(v18, i, &v15) >= 0
        && (int)SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)(v4 + 40), i, &v14) >= 0 )
      {
        v6 = v14 == -24 ? 0LL : v14 + 40;
        v7 = v15;
        *(_QWORD *)(v15 + 16) = *(_QWORD *)v6;
        *(_QWORD *)(v7 + 24) = *(_QWORD *)(v6 + 8);
        *(_DWORD *)(v7 + 32) = *(_DWORD *)(v6 + 16);
        if ( i == v3 - 1 )
        {
          DesktopKey = DesktopData::GetDesktopKey((unsigned __int16 **)&pv, v18);
          v9 = DesktopKey;
          if ( a2 != DesktopKey )
          {
            v10 = *a2;
            v11 = *DesktopKey;
            if ( *a2 )
            {
              LastError = GetLastError();
              CoTaskMemFree(v10);
              SetLastError(LastError);
              v4 = v16;
            }
            *a2 = v11;
            *v9 = 0LL;
          }
          if ( pv )
            CoTaskMemFree(pv);
        }
      }
    }
  }
  SimpleList<GridWorkspaceWorker>::Clear((__int64)v18);
  return a2;
}
