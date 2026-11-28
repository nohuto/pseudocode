/*
 * XREFs of ?OnBeforeContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18042CA50
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180035984 (InlineIsEqualGUID.c)
 *     ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ @ 0x180111838 (-_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIContextMenu@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801257C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIContextMenu@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCNullSpaceContextMenu@@QEAVCProperTreeHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNullSpaceContextMenu@@@12@$$QEBQEAVCProperTreeHost@@@Z @ 0x18042B854 (--$Make@VCNullSpaceContextMenu@@QEAVCProperTreeHost@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCNul.c)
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
  void *v15; // r8
  __int64 v17; // [rsp+48h] [rbp+10h] BYREF
  char *v18; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v7 = -2147467259;
  if ( !a2 )
  {
    v8 = (char *)this - 328;
    if ( CProperTreeHost::_ShouldShowNavigationRoots((CProperTreeHost *)((char *)this - 328)) )
    {
      if ( *((_QWORD *)this + 19) )
        goto LABEL_11;
      v18 = v8;
      v9 = Microsoft::WRL::Details::Make<CNullSpaceContextMenu,CProperTreeHost * const>(&v17, (__int64 *)&v18);
      v10 = 0LL;
      if ( &v18 != (char **)v9 )
      {
        v10 = (volatile int *)*v9;
        *v9 = 0LL;
      }
      v11 = *((_QWORD *)this + 19);
      *((_QWORD *)this + 19) = v10;
      if ( v11 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContextMenu,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v11,
          v10);
      v12 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContextMenu,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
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
        else if ( InlineIsEqualGUID(v13, &GUID_000214e4_0000_0000_c000_000000000046) )
        {
          *a4 = v15;
          v7 = 0;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 8LL))(v15);
        }
        else
        {
          return (unsigned int)-2147467262;
        }
      }
    }
  }
  return v7;
}
