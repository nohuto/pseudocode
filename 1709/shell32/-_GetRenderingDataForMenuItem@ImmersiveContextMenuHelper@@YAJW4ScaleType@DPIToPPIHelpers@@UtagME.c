/*
 * XREFs of ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PEBGPEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUContextMenuRenderingData@@W4ImmersiveContextMenuOptions@@PEAPEAU7@@Z @ 0x1804CF3C0
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1804CEA58 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D87C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z @ 0x1801BE1F0 (--_GContextMenuRenderingData@@QEAAPEAXI@Z.c)
 *     ?_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z @ 0x1804CF354 (-_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z.c)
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
  __int64 v13; // rbx
  signed int v14; // edi
  struct tagPOINT *v15; // rdx
  void *v16; // rcx
  __int64 v17; // rax
  int DpiForMonitorFromPoint; // eax
  int v19; // eax

  *a8 = 0LL;
  v12 = operator new((DirectUI *)0x58, (const struct std::nothrow_t *)&TLV::nothrow);
  v13 = (__int64)v12;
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
  v14 = v13 == 0 ? 0x8007000E : 0;
  if ( v13 )
  {
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v13,
            a3,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v14 < 0 )
    {
      ContextMenuRenderingData::`scalar deleting destructor'((ContextMenuRenderingData *)v13);
    }
    else
    {
      if ( a1 == 1 )
      {
        v16 = *(void **)(a2 + 72);
        *(_DWORD *)(v13 + 28) = v16 != 0LL ? 77 : -1;
        DeleteObject(v16);
      }
      else
      {
        v17 = *(_QWORD *)(a2 + 72);
        *(_DWORD *)(v13 + 28) = -1;
        *(_QWORD *)(v13 + 32) = v17;
      }
      *(_QWORD *)(v13 + 40) = *(_QWORD *)(a2 + 32);
      *(_QWORD *)(v13 + 48) = *(_QWORD *)(a2 + 40);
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
      *(_DWORD *)(v13 + 64) = DpiForMonitorFromPoint;
      v19 = *(_DWORD *)(a2 + 8);
      if ( (v19 & 0x800) != 0 )
      {
        *(_DWORD *)(v13 + 24) = 2048;
      }
      else if ( *(_QWORD *)(a2 + 24) )
      {
        *(_DWORD *)(v13 + 24) = 16;
      }
      else
      {
        *(_DWORD *)(v13 + 24) = 0;
      }
      if ( (v19 & 0x200) != 0 )
        *(_DWORD *)(v13 + 24) |= 0x200u;
      *(_DWORD *)(v13 + 56) = 0;
      *(_BYTE *)(v13 + 68) = (a7 & 8) != 0;
      *(_DWORD *)(v13 + 60) = a1;
      *a8 = v13;
    }
  }
  return (unsigned int)v14;
}
