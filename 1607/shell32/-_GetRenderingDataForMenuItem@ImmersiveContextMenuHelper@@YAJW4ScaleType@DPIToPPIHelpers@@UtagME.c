/*
 * XREFs of ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PEBGPEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUContextMenuRenderingData@@W4ImmersiveContextMenuOptions@@PEAPEAU7@@Z @ 0x18015E1E0
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x18015DD24 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z @ 0x18015E344 (--_GContextMenuRenderingData@@QEAAPEAXI@Z.c)
 *     ?_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z @ 0x18015F41C (-_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall ImmersiveContextMenuHelper::_GetRenderingDataForMenuItem(
        int a1,
        __int64 a2,
        __int64 a3,
        ImmersiveContextMenuHelper *a4,
        _QWORD *a5,
        __int64 a6,
        char a7,
        LPVOID **a8)
{
  LPVOID *v12; // rax
  LPVOID *v13; // rbx
  struct tagPOINT *v14; // rdx
  int v15; // esi
  void *v16; // rax
  unsigned int DpiForMonitorFromPoint; // eax
  int v18; // eax
  void *v20; // rcx

  *a8 = 0LL;
  v12 = (LPVOID *)operator new(0x58uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v13 = v12;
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
    v13 = 0LL;
  }
  if ( v13 )
  {
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v13,
            a3,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v15 < 0 )
    {
      ContextMenuRenderingData::`scalar deleting destructor'((ContextMenuRenderingData *)v13, (unsigned int)v14);
    }
    else
    {
      if ( a1 == 1 )
      {
        v20 = *(void **)(a2 + 72);
        *((_DWORD *)v13 + 7) = v20 != 0LL ? 77 : -1;
        DeleteObject(v20);
      }
      else
      {
        v16 = *(void **)(a2 + 72);
        *((_DWORD *)v13 + 7) = -1;
        v13[4] = v16;
      }
      v13[5] = *(LPVOID *)(a2 + 32);
      v13[6] = *(LPVOID *)(a2 + 40);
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
        DpiForMonitorFromPoint = ImmersiveContextMenuHelper::_GetDpiForMonitorFromPoint(a4, v14);
      }
      *((_DWORD *)v13 + 16) = DpiForMonitorFromPoint;
      v18 = *(_DWORD *)(a2 + 8);
      if ( (v18 & 0x800) != 0 )
      {
        *((_DWORD *)v13 + 6) = 2048;
      }
      else if ( *(_QWORD *)(a2 + 24) )
      {
        *((_DWORD *)v13 + 6) = 16;
      }
      else
      {
        *((_DWORD *)v13 + 6) = 0;
      }
      if ( (v18 & 0x200) != 0 )
        *((_DWORD *)v13 + 6) |= 0x200u;
      *((_DWORD *)v13 + 14) = 0;
      *((_BYTE *)v13 + 68) = (unsigned __int8)(a7 & 8) >> 3;
      *((_DWORD *)v13 + 15) = a1;
      *a8 = v13;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v15;
}
