/*
 * XREFs of ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PEBGPEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUContextMenuRenderingData@@W4ImmersiveContextMenuOptions@@PEAPEAU7@@Z @ 0x1805CEC20
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1805CE18C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 * Callees:
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z @ 0x1800DDF80 (--_GContextMenuRenderingData@@QEAAPEAXI@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z @ 0x1805CEBAC (-_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z.c)
 */

__int64 __fastcall ImmersiveContextMenuHelper::_GetRenderingDataForMenuItem(
        int a1,
        __int64 a2,
        __int64 a3,
        POINT *a4,
        _QWORD *a5,
        __int64 a6,
        char a7,
        LPVOID **a8)
{
  LPVOID *v12; // rax
  LPVOID *v13; // rbx
  int v14; // esi
  struct tagPOINT *v15; // rdx
  void *v16; // rcx
  void *v17; // rax
  int DpiForMonitorFromPoint; // eax
  int v19; // eax

  *a8 = 0LL;
  v12 = (LPVOID *)operator new((DirectUI *)0x58, (const struct std::nothrow_t *)&std::nothrow);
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
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v13,
            a3,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v14 < 0 )
    {
      ContextMenuRenderingData::`scalar deleting destructor'(v13);
    }
    else
    {
      if ( a1 == 1 )
      {
        v16 = *(void **)(a2 + 72);
        *((_DWORD *)v13 + 7) = v16 != 0LL ? 77 : -1;
        DeleteObject(v16);
      }
      else
      {
        v17 = *(void **)(a2 + 72);
        *((_DWORD *)v13 + 7) = -1;
        v13[4] = v17;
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
        DpiForMonitorFromPoint = ImmersiveContextMenuHelper::_GetDpiForMonitorFromPoint(a4, v15);
      }
      *((_DWORD *)v13 + 16) = DpiForMonitorFromPoint;
      v19 = *(_DWORD *)(a2 + 8);
      if ( (v19 & 0x800) != 0 )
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
      if ( (v19 & 0x200) != 0 )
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
  return (unsigned int)v14;
}
