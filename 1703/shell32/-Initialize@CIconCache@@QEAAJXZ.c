/*
 * XREFs of ?Initialize@CIconCache@@QEAAJXZ @ 0x180036B0C
 * Callers:
 *     IconCacheCreate @ 0x18009B148 (IconCacheCreate.c)
 * Callees:
 *     ?Initialize@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ @ 0x180034D2C (-Initialize@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ.c)
 *     ?_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z @ 0x180036CEC (-_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z.c)
 *     ?_SetLayerImageListCallback@CIconCache@@AEAAJXZ @ 0x180036D60 (-_SetLayerImageListCallback@CIconCache@@AEAAJXZ.c)
 *     LookupItemInHashTable @ 0x1800370F0 (LookupItemInHashTable.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180037DFC (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180037EA0 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     DSA_Create @ 0x1800969E0 (DSA_Create.c)
 *     ?StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ @ 0x18009AC18 (-StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ??1InitializeCache@IconCacheTelemetry@@QEAA@XZ @ 0x18009ACF8 (--1InitializeCache@IconCacheTelemetry@@QEAA@XZ.c)
 *     CreateHashItemTable @ 0x1800BD044 (CreateHashItemTable.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconCache::Initialize(CIconCache *this)
{
  __int64 HashItemTable; // rax
  __int64 v3; // rax
  HDSA v4; // rax
  signed int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  signed int v8; // esi
  __int64 v9; // r14
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v16; // [rsp+30h] [rbp-168h] BYREF
  _QWORD v17[40]; // [rsp+40h] [rbp-158h] BYREF

  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v17);
  v17[0] = &IconCacheTelemetry::InitializeCache::`vftable';
  IconCacheTelemetry::InitializeCache::StartActivity((IconCacheTelemetry::InitializeCache *)v17);
  HashItemTable = CreateHashItemTable();
  *((_QWORD *)this + 7) = HashItemTable;
  if ( HashItemTable
    && (v3 = LookupItemInHashTable(HashItemTable, L"shell32.dll", 1LL), (*((_QWORD *)this + 8) = v3) != 0LL) )
  {
    v4 = g_pfn_DSA_Create(24, 8);
    *((_QWORD *)this + 5) = v4;
    v5 = v4 == 0LL ? 0x8007000E : 0;
    if ( v4 )
    {
      v5 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Initialize((HDSA *)this + 1);
      if ( v5 >= 0 )
      {
        v5 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Initialize((HDSA *)this + 3);
        if ( v5 >= 0 )
        {
          v8 = 0;
          v9 = 0LL;
          do
          {
            if ( v8 >= 4 )
              break;
            v10 = Global_WindowsStorage_Untyped_rgshil(v7, v6);
            v11 = CIconCache::_SetImageListCallback(this, *(struct IImageList2 **)(v9 + v10), v8++);
            v9 += 8LL;
            v5 = v11;
          }
          while ( v11 >= 0 );
          if ( v5 >= 0 )
          {
            v5 = CIconCache::_SetLayerImageListCallback(this);
            if ( v5 >= 0 )
            {
              v16 = 0LL;
              v14 = Global_WindowsStorage_Untyped_rgshil(v13, v12);
              v5 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v14 + 32))(
                     *(_QWORD *)(v14 + 32),
                     &GUID_5a849419_bda3_4a7a_8e89_115f51917094,
                     &v16);
              if ( v5 >= 0 )
              {
                v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, char *))(*(_QWORD *)v16 + 32LL))(
                       v16,
                       0LL,
                       &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                       (char *)this + 80);
                if ( v5 >= 0 )
                  v5 = CIconCache::_SetImageListCallback(this, *((struct IImageList2 **)this + 10), 4u);
              }
              if ( v16 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
            }
          }
        }
      }
    }
    wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v17, (unsigned int)v5);
  }
  else
  {
    v5 = -2147024882;
  }
  IconCacheTelemetry::InitializeCache::~InitializeCache((IconCacheTelemetry::InitializeCache *)v17);
  return (unsigned int)v5;
}
