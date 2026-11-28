/*
 * XREFs of ?_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ @ 0x1804F9E44
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x1804F9A50 (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ?_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ @ 0x1804F8DA0 (-_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ.c)
 *     WPP_SF_ddd @ 0x1804FB2D8 (WPP_SF_ddd.c)
 */

__int64 __fastcall SharingUI::_GetExtensionsAndDataFormats(SharingUI *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  int v4; // ebx
  __int64 v5; // r8
  unsigned int v6; // esi
  __int64 v7; // rbx
  void *v8; // r8
  LPVOID v9; // r15
  __int64 v10; // rdx
  _QWORD *v11; // rdx
  void *v12; // rcx
  unsigned int i; // esi
  __int64 v14; // rbx
  void *v15; // r8
  LPVOID v16; // r15
  __int64 v17; // rdx
  _QWORD *v18; // rdx
  void *v19; // rcx
  unsigned int v21; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v22; // [rsp+78h] [rbp+48h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+50h] BYREF

  SharingUI::_CleanupExtensionsAndDataFormats(this);
  v2 = *((_QWORD *)this + 26);
  v22 = 0;
  v21 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v2 + 72LL))(v2, &v22);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 26) + 88LL))(
           *((_QWORD *)this + 26),
           &v21);
    if ( v4 >= 0 )
    {
      if ( v21 + v22 )
      {
        v4 = 0;
        v6 = 0;
        do
        {
          if ( v6 >= v22 )
            break;
          v7 = *((_QWORD *)this + 26);
          pv = 0LL;
          CoTaskMemFree(0LL);
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v7 + 80LL))(v7, v6, &pv);
          if ( v4 < 0 )
          {
            v12 = pv;
          }
          else
          {
            v9 = pv;
            v10 = *((_QWORD *)this + 55);
            v4 = 0;
            if ( v10 != *((_QWORD *)this + 57)
              || (v4 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                         (__int64)this + 432,
                         v10 + 1,
                         v8),
                  v4 >= 0) )
            {
              v11 = (_QWORD *)(*((_QWORD *)this + 54) + 8 * (*((_QWORD *)this + 55))++);
              if ( v11 )
                *v11 = v9;
            }
            v12 = pv;
            if ( v4 >= 0 )
              v12 = 0LL;
            pv = v12;
          }
          CoTaskMemFree(v12);
          ++v6;
        }
        while ( v4 >= 0 );
        for ( i = 0; v4 >= 0 && i < v21; ++i )
        {
          v14 = *((_QWORD *)this + 26);
          pv = 0LL;
          CoTaskMemFree(0LL);
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v14 + 96LL))(v14, i, &pv);
          if ( v4 < 0 )
          {
            v19 = pv;
          }
          else
          {
            v16 = pv;
            v17 = *((_QWORD *)this + 59);
            v4 = 0;
            if ( v17 != *((_QWORD *)this + 61)
              || (v4 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                         (__int64)this + 464,
                         v17 + 1,
                         v15),
                  v4 >= 0) )
            {
              v18 = (_QWORD *)(*((_QWORD *)this + 58) + 8 * (*((_QWORD *)this + 59))++);
              if ( v18 )
                *v18 = v16;
            }
            v19 = pv;
            if ( v4 >= 0 )
              v19 = 0LL;
            pv = v19;
          }
          CoTaskMemFree(v19);
        }
      }
      else
      {
        v4 = -2147418113;
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_ddd(*((_QWORD *)WPP_GLOBAL_Control + 12), v3, v5, (unsigned int)v4, v22, v21);
  }
  return (unsigned int)v4;
}
