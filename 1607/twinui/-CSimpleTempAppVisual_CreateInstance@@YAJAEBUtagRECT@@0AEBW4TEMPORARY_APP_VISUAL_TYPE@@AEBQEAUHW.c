/*
 * XREFs of ?CSimpleTempAppVisual_CreateInstance@@YAJAEBUtagRECT@@0AEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHWND__@@2PEAUIApplicationView@@PEAPEAUITemporaryAppVisual@@@Z @ 0x1805B28F4
 * Callers:
 *     ?AddTempVisualsToArray@CAppLayoutThumbnail@@UEAAJAEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHWND__@@AEBUtagRECT@@PEAUITemporaryAppVisualArray@@@Z @ 0x180345090 (-AddTempVisualsToArray@CAppLayoutThumbnail@@UEAAJAEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHWND__@@.c)
 *     ?_CreateTempAppVisuals@CDragVisual@@AEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x18055EFC8 (-_CreateTempAppVisuals@CDragVisual@@AEAAJPEAPEAUITemporaryAppVisualArray@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CSimpleTempAppVisual@@SAJAEBUtagRECT@@0AEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHWND__@@2PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1805B2978 (-CreateInstance@CSimpleTempAppVisual@@SAJAEBUtagRECT@@0AEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHW.c)
 */

__int64 __fastcall CSimpleTempAppVisual_CreateInstance(
        const struct tagRECT *a1,
        const struct tagRECT *a2,
        const enum TEMPORARY_APP_VISUAL_TYPE *a3,
        HWND *a4,
        HWND *a5,
        struct IApplicationView *a6,
        struct ITemporaryAppVisual **a7)
{
  int Instance; // ebx
  void *v8; // rcx
  const struct _GUID *v10; // [rsp+30h] [rbp-28h]
  void *v11[3]; // [rsp+40h] [rbp-18h] BYREF

  v11[0] = 0LL;
  Instance = CSimpleTempAppVisual::CreateInstance(a1, a2, a3, a4, a5, a6, v10, v11);
  if ( Instance < 0 )
  {
    v8 = v11[0];
  }
  else
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)v11);
    Instance = 0;
    v8 = v11[0];
    *a7 = (struct ITemporaryAppVisual *)v11[0];
  }
  if ( v8 )
  {
    v11[0] = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)Instance;
}
