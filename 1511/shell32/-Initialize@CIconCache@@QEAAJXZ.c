/*
 * XREFs of ?Initialize@CIconCache@@QEAAJXZ @ 0x1800F0080
 * Callers:
 *     IconCacheCreate @ 0x1800D8CFC (IconCacheCreate.c)
 * Callees:
 *     ?StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ @ 0x18006D808 (-StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ??1InitializeCache@IconCacheTelemetry@@QEAA@XZ @ 0x18006D8CC (--1InitializeCache@IconCacheTelemetry@@QEAA@XZ.c)
 *     ?Instance@IconCacheTelemetry@@KAPEAV1@XZ @ 0x18006DC50 (-Instance@IconCacheTelemetry@@KAPEAV1@XZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     CreateHashItemTable @ 0x1800D85B0 (CreateHashItemTable.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Initialize@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ @ 0x1800EE374 (-Initialize@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ.c)
 *     ?_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z @ 0x1800F0270 (-_SetImageListCallback@CIconCache@@AEAAJPEAUIImageList2@@I@Z.c)
 *     ?_SetLayerImageListCallback@CIconCache@@AEAAJXZ @ 0x1800F02F0 (-_SetLayerImageListCallback@CIconCache@@AEAAJXZ.c)
 *     LookupItemInHashTable @ 0x1800F03B0 (LookupItemInHashTable.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CIconCache::Initialize(CIconCache *this)
{
  struct IconCacheTelemetry *v2; // rax
  _QWORD *HashItemTable; // rax
  __int64 v4; // rax
  HDSA v5; // rax
  int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  signed int v10; // ebx
  __int64 v11; // rdi
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v19; // [rsp+20h] [rbp-178h] BYREF
  _QWORD v20[40]; // [rsp+30h] [rbp-168h] BYREF

  v2 = IconCacheTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v20,
    *((_QWORD *)v2 + 1),
    (__int64)"InitializeCache");
  v20[0] = &IconCacheTelemetry::InitializeCache::`vftable';
  IconCacheTelemetry::InitializeCache::StartActivity((IconCacheTelemetry::InitializeCache *)v20);
  HashItemTable = CreateHashItemTable();
  *((_QWORD *)this + 7) = HashItemTable;
  if ( HashItemTable
    && (v4 = LookupItemInHashTable(HashItemTable, L"shell32.dll", 1LL), (*((_QWORD *)this + 8) = v4) != 0LL) )
  {
    v5 = g_pfn_DSA_Create(24, 8);
    *((_QWORD *)this + 5) = v5;
    if ( v5 )
    {
      v6 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Initialize((HDSA *)this + 1);
      if ( v6 >= 0 )
      {
        v6 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Initialize((HDSA *)this + 3);
        if ( v6 >= 0 )
        {
          v10 = 0;
          v11 = 0LL;
          do
          {
            if ( v10 >= 4 )
              break;
            v12 = Global_WindowsStorage_Untyped_rgshil(v8, v7, v9);
            v13 = CIconCache::_SetImageListCallback(this, *(struct IImageList2 **)(v11 + v12), v10++);
            v11 += 8LL;
            v6 = v13;
          }
          while ( v13 >= 0 );
          if ( v6 >= 0 )
          {
            v6 = CIconCache::_SetLayerImageListCallback(this);
            if ( v6 >= 0 )
            {
              v19 = 0LL;
              v17 = Global_WindowsStorage_Untyped_rgshil(v15, v14, v16);
              v6 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v17 + 32))(
                     *(_QWORD *)(v17 + 32),
                     &GUID_5a849419_bda3_4a7a_8e89_115f51917094,
                     &v19);
              if ( v6 >= 0 )
              {
                v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, char *))(*(_QWORD *)v19 + 32LL))(
                       v19,
                       0LL,
                       &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                       (char *)this + 80);
                if ( v6 >= 0 )
                  v6 = CIconCache::_SetImageListCallback(this, *((struct IImageList2 **)this + 10), 4u);
              }
              if ( v19 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
            }
          }
        }
      }
    }
    else
    {
      v6 = -2147024882;
    }
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v20, v6);
  }
  else
  {
    v6 = -2147024882;
  }
  IconCacheTelemetry::InitializeCache::~InitializeCache((IconCacheTelemetry::InitializeCache *)v20);
  return (unsigned int)v6;
}
