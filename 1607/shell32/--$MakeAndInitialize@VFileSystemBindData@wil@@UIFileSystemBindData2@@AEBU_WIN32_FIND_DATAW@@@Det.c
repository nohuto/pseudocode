/*
 * XREFs of ??$MakeAndInitialize@VFileSystemBindData@wil@@UIFileSystemBindData2@@AEBU_WIN32_FIND_DATAW@@@Details@WRL@Microsoft@@YAJPEAPEAUIFileSystemBindData2@@AEBU_WIN32_FIND_DATAW@@@Z @ 0x1801098C8
 * Callers:
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z @ 0x18007ED28 (-SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180035984 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFileSystemBindData@@U?$InterfaceList@UIFileSystemBindData2@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007F050 (-Release@-$RuntimeClass@U-$InterfaceList@UIFileSystemBindData@@U-$InterfaceList@UIFileSystemBind.c)
 *     ??0FileSystemBindData@wil@@QEAA@XZ @ 0x18007F11C (--0FileSystemBindData@wil@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<wil::FileSystemBindData,IFileSystemBindData2,_WIN32_FIND_DATAW const &>(
        wil::FileSystemBindData **a1,
        _OWORD *a2)
{
  unsigned int v4; // ebx
  wil::FileSystemBindData *v5; // rax
  wil::FileSystemBindData *v6; // rax
  __int64 v7; // rcx
  wil::FileSystemBindData *v8; // rdi
  _OWORD *v9; // rax
  __int128 v10; // xmm1
  const GUID *v11; // rcx
  const GUID *v12; // rcx
  volatile int *v13; // rdx
  __int64 v14; // rax

  v4 = 0;
  *a1 = 0LL;
  v5 = (wil::FileSystemBindData *)operator new(0x280uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( !v5 )
    return (unsigned int)-2147024882;
  v6 = wil::FileSystemBindData::FileSystemBindData(v5);
  v7 = 4LL;
  v8 = v6;
  v9 = (_OWORD *)((char *)v6 + 24);
  do
  {
    *v9 = *a2;
    v9[1] = a2[1];
    v9[2] = a2[2];
    v9[3] = a2[3];
    v9[4] = a2[4];
    v9[5] = a2[5];
    v9[6] = a2[6];
    v9 += 8;
    v10 = a2[7];
    a2 += 8;
    *(v9 - 1) = v10;
    --v7;
  }
  while ( v7 );
  *v9 = *a2;
  v9[1] = a2[1];
  v9[2] = a2[2];
  v9[3] = a2[3];
  v9[4] = a2[4];
  *((_QWORD *)v8 + 77) = 0LL;
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_3acf075f_71db_4afa_81f0_3fc4fdf2a5b8, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v8;
    v14 = *(_QWORD *)v8;
  }
  else
  {
    if ( InlineIsEqualGUID(v11, &GUID_01e18d10_4d8b_11d2_855d_006008059367) )
    {
      *a1 = v8;
    }
    else
    {
      if ( !InlineIsEqualGUID(v12, v12) )
      {
        v4 = -2147467262;
        goto LABEL_10;
      }
      *a1 = (wil::FileSystemBindData *)((char *)v8 + 8);
    }
    v14 = *(_QWORD *)*a1;
  }
  (*(void (**)(void))(v14 + 8))();
LABEL_10:
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFileSystemBindData,Microsoft::WRL::Details::InterfaceList<IFileSystemBindData2,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
    (__int64)v8,
    v13);
  return v4;
}
