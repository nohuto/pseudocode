/*
 * XREFs of ?Initialize@CIconCache@@QEAAJXZ @ 0x1800C1C1C
 * Callers:
 *     IconCacheCreate @ 0x18002A8BC (IconCacheCreate.c)
 * Callees:
 *     ?StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ @ 0x1800877C0 (-StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ??1InitializeCache@IconCacheTelemetry@@QEAA@XZ @ 0x180087888 (--1InitializeCache@IconCacheTelemetry@@QEAA@XZ.c)
 *     CreateHashItemTable @ 0x18008B408 (CreateHashItemTable.c)
 *     ?Initialize@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ @ 0x1800BFEA4 (-Initialize@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ.c)
 *     ?_SetLayerImageListCallback@CIconCache@@AEAAJXZ @ 0x1800C1BA8 (-_SetLayerImageListCallback@CIconCache@@AEAAJXZ.c)
 *     ?_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z @ 0x1800C1DEC (-_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z.c)
 *     LookupItemInHashTable @ 0x1800C1EA0 (LookupItemInHashTable.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800C5240 (--0-$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C52E8 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconCache::Initialize(CIconCache *this)
{
  _QWORD *HashItemTable; // rax
  __int64 v3; // rax
  HDSA v4; // rax
  int v5; // ebx
  const struct _GUID *v6; // rdx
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

  wil::ActivityBase<IconCacheLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v17);
  v17[0] = &IconCacheTelemetry::InitializeCache::`vftable';
  IconCacheTelemetry::InitializeCache::StartActivity((IconCacheTelemetry::InitializeCache *)v17);
  HashItemTable = CreateHashItemTable();
  *((_QWORD *)this + 7) = HashItemTable;
  if ( HashItemTable
    && (v3 = LookupItemInHashTable(HashItemTable, L"shell32.dll", 1LL), (*((_QWORD *)this + 8) = v3) != 0LL) )
  {
    v4 = g_pfn_DSA_Create(24, 8);
    *((_QWORD *)this + 5) = v4;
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
            v5 = CIconCache::_SetLayerImageListCallback(this, v6);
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
    else
    {
      v5 = -2147024882;
    }
    wil::ActivityBase<IconCacheLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v17,
      (unsigned int)v5);
  }
  else
  {
    v5 = -2147024882;
  }
  IconCacheTelemetry::InitializeCache::~InitializeCache((IconCacheTelemetry::InitializeCache *)v17);
  return (unsigned int)v5;
}
