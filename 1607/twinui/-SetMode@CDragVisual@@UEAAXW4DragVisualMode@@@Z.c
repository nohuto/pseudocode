/*
 * XREFs of ?SetMode@CDragVisual@@UEAAXW4DragVisualMode@@@Z @ 0x18055E640
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180560340 (-_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnai.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z @ 0x180560668 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z.c)
 */

void __fastcall CDragVisual::SetMode(__int64 a1, int a2)
{
  int v4; // edx
  unsigned int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // ecx
  __int128 v9; // xmm0
  CSwitchThumbnailFactory *v10; // [rsp+30h] [rbp-48h] BYREF
  CSwitchThumbnailFactory *v11[2]; // [rsp+38h] [rbp-40h] BYREF
  GUID v12; // [rsp+48h] [rbp-30h] BYREF

  v4 = *(_DWORD *)(a1 + 124);
  if ( a2 != v4 )
  {
    v5 = 0;
    v12 = GUID_NULL;
    if ( v4 == 6 )
      v5 = 4;
    if ( v4 == 4
      && (v6 = *(_QWORD *)(a1 + 88)) != 0
      && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6) )
    {
      v5 |= 8u;
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 88);
      if ( v7 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v7 + 40LL))(v7, 0LL, 0LL, 0LL);
    }
    if ( *(_DWORD *)(a1 + 124) == 1 || *(_DWORD *)(a1 + 124) == 4 )
    {
      *(_DWORD *)(a1 + 308) = MulDiv(
                                *(_DWORD *)(a1 + 152) - *(_DWORD *)(a1 + 200),
                                100,
                                *(_DWORD *)(a1 + 208) - *(_DWORD *)(a1 + 200));
      v12 = (GUID)xmmword_1806C9C30;
    }
    if ( !a2 )
    {
      v8 = *(_DWORD *)(a1 + 124);
      *(_BYTE *)(a1 + 254) = 0;
      if ( (unsigned int)(v8 - 5) <= 1 )
      {
        *(_DWORD *)(a1 + 308) = MulDiv(
                                  *(_DWORD *)(a1 + 152) - *(_DWORD *)(a1 + 216),
                                  100,
                                  *(_DWORD *)(a1 + 224) - *(_DWORD *)(a1 + 216));
      }
      else if ( v8 == 2 )
      {
        v5 |= 2u;
      }
      if ( (unsigned __int8)CDragVisual::_UpdateThumbnailRect(a1 - 16) )
        v5 |= 1u;
      goto LABEL_33;
    }
    if ( a2 == 6 )
    {
      if ( *(_DWORD *)(a1 + 124) == 2 )
        v5 |= 2u;
      goto LABEL_33;
    }
    if ( (*(_DWORD *)(a1 + 124) & 0xFFFFFFF9) == 0 && *(_DWORD *)(a1 + 124) != 2 && (unsigned int)(a2 - 2) <= 1 )
    {
      if ( (unsigned __int8)CDragVisual::_UpdateThumbnailRect(a1 - 16) )
        v5 |= 1u;
      if ( a2 == 2 )
      {
        v9 = xmmword_1806C9C40;
        v5 |= 2u;
LABEL_32:
        v12 = (GUID)v9;
        goto LABEL_33;
      }
      if ( a2 == 3 )
      {
        v9 = xmmword_1806C9C50;
        goto LABEL_32;
      }
    }
LABEL_33:
    *(_DWORD *)(a1 + 124) = a2;
    if ( v5 )
    {
      v10 = *(CSwitchThumbnailFactory **)(a1 + 48);
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v10);
      DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v11, &v10, &v12, 0LL);
      Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((__int64 *)&v10);
      CDragVisual::_UpdateThumbnail(a1 - 16, 1LL, v5);
      DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v11);
    }
    if ( *(_BYTE *)(a1 + 248) )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &DragVisual_ModeChange_Info);
    }
    return;
  }
  if ( *(_BYTE *)(a1 + 253) && (unsigned __int8)CDragVisual::_UpdateThumbnailRect(a1 - 16) )
    CDragVisual::_UpdateThumbnail(a1 - 16, 4 - (unsigned int)(*(_DWORD *)(a1 + 124) != 6), 1LL);
}
