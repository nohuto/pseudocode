/*
 * XREFs of ?OnBeforeContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18039F7C0
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x18004E79C (InlineIsEqualGUID.c)
 *     ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ @ 0x18008CE10 (-_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileDataLayerProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180229310 (-Release@-$RuntimeClass@U-$InterfaceList@UITileDataLayerProvider@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ??$Make@VCNullSpaceContextMenu@@QEAVCProperTreeHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNullSpaceContextMenu@@@12@$$QEBQEAVCProperTreeHost@@@Z @ 0x18039E630 (--$Make@VCNullSpaceContextMenu@@QEAVCProperTreeHost@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCNul.c)
 */

__int64 __fastcall CProperTreeHost::OnBeforeContextMenu(
        CProperTreeHost *this,
        struct IShellItem *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v7; // ebx
  char *v8; // rbp
  __int64 *v9; // rax
  volatile int *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  const GUID *v13; // rcx
  void *v14; // r8
  int IsEqualGUID; // eax
  void *v16; // r8
  __int64 v18; // [rsp+48h] [rbp+10h] BYREF
  char *v19; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v7 = -2147467259;
  if ( !a2 )
  {
    v8 = (char *)this - 328;
    if ( CProperTreeHost::_ShouldShowNavigationRoots((CProperTreeHost *)((char *)this - 328)) )
    {
      if ( *((_QWORD *)this + 19) )
        goto LABEL_11;
      v19 = v8;
      v9 = Microsoft::WRL::Details::Make<CNullSpaceContextMenu,CProperTreeHost * const>(&v18, (__int64 *)&v19);
      v10 = 0LL;
      if ( &v19 != (char **)v9 )
      {
        v10 = (volatile int *)*v9;
        *v9 = 0LL;
      }
      v11 = *((_QWORD *)this + 19);
      *((_QWORD *)this + 19) = v10;
      if ( v11 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v11,
          v10);
      v12 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v12,
          v10);
      }
      v7 = *((_QWORD *)this + 19) == 0LL ? 0x8007000E : 0;
      if ( *((_QWORD *)this + 19) )
      {
LABEL_11:
        *a4 = 0LL;
        if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          *a4 = v14;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 8LL))(v14);
          return 0;
        }
        else
        {
          IsEqualGUID = InlineIsEqualGUID(v13, &GUID_000214e4_0000_0000_c000_000000000046);
          if ( IsEqualGUID )
            *a4 = v16;
          v7 = IsEqualGUID == 0 ? 0x80004002 : 0;
          if ( IsEqualGUID )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
        }
      }
    }
  }
  return v7;
}
