/*
 * XREFs of ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PEBGPEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUContextMenuRenderingData@@W4ImmersiveContextMenuOptions@@PEAPEAU7@@Z @ 0x18057E4AC
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x18057DAF8 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z @ 0x180400EEC (--_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z.c)
 *     ?_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z @ 0x18057E438 (-_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z.c)
 */

__int64 __fastcall ImmersiveContextMenuHelper::_GetRenderingDataForMenuItem(
        int a1,
        __int64 a2,
        __int64 a3,
        POINT *a4,
        _QWORD *a5,
        __int64 a6,
        char a7,
        __int64 *a8)
{
  _QWORD *v12; // rax
  __int64 v13; // r9
  __int64 v14; // rbx
  int v15; // esi
  struct tagPOINT *v16; // rdx
  void *v17; // rcx
  __int64 v18; // rax
  int DpiForMonitorFromPoint; // eax
  int v20; // eax

  *a8 = 0LL;
  v12 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = (__int64)v12;
  if ( v12 )
  {
    *v12 = 0LL;
    v12[1] = 0LL;
    v12[2] = 0LL;
    *((_DWORD *)v12 + 6) = 0;
    *((_DWORD *)v12 + 7) = 181;
    v12[4] = 0LL;
    v12[5] = 0LL;
    v12[6] = 0LL;
    *((_DWORD *)v12 + 14) = 0;
    v12[10] = 0LL;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v14,
            a3,
            0xFFFFFFFFFFFFFFFFuLL,
            v13);
    if ( v15 < 0 )
    {
      CapabilityUtils::CapabilityDisplayData::`scalar deleting destructor'((CapabilityUtils::CapabilityDisplayData *)v14);
    }
    else
    {
      if ( a1 == 1 )
      {
        v17 = *(void **)(a2 + 72);
        *(_DWORD *)(v14 + 28) = v17 != 0LL ? 77 : -1;
        DeleteObject(v17);
      }
      else
      {
        v18 = *(_QWORD *)(a2 + 72);
        *(_DWORD *)(v14 + 28) = -1;
        *(_QWORD *)(v14 + 32) = v18;
      }
      *(_QWORD *)(v14 + 40) = *(_QWORD *)(a2 + 32);
      *(_QWORD *)(v14 + 48) = *(_QWORD *)(a2 + 40);
      if ( a6 )
      {
        DpiForMonitorFromPoint = *(_DWORD *)(a6 + 64);
      }
      else if ( a5[1] )
      {
        DpiForMonitorFromPoint = *(_DWORD *)(*(_QWORD *)*a5 + 64LL);
      }
      else
      {
        DpiForMonitorFromPoint = ImmersiveContextMenuHelper::_GetDpiForMonitorFromPoint(a4, v16);
      }
      *(_DWORD *)(v14 + 64) = DpiForMonitorFromPoint;
      v20 = *(_DWORD *)(a2 + 8);
      if ( (v20 & 0x800) != 0 )
      {
        *(_DWORD *)(v14 + 24) = 2048;
      }
      else if ( *(_QWORD *)(a2 + 24) )
      {
        *(_DWORD *)(v14 + 24) = 16;
      }
      else
      {
        *(_DWORD *)(v14 + 24) = 0;
      }
      if ( (v20 & 0x200) != 0 )
        *(_DWORD *)(v14 + 24) |= 0x200u;
      *(_DWORD *)(v14 + 56) = 0;
      *(_BYTE *)(v14 + 68) = (unsigned __int8)(a7 & 8) >> 3;
      *(_DWORD *)(v14 + 60) = a1;
      *a8 = v14;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v15;
}
