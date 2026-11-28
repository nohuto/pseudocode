/*
 * XREFs of ?CreateInstance@FileSystemInterruptSource@@SAJ_N0AEBU_GUID@@PEAPEAX@Z @ 0x18007C1A4
 * Callers:
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x18003A680 (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIPersistIDList@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180036040 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySou.c)
 *     ??0FileSystemInterruptSource@@QEAA@_N0@Z @ 0x180036F80 (--0FileSystemInterruptSource@@QEAA@_N0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::CreateInstance(
        char a1,
        char a2,
        const struct _GUID *a3,
        FileSystemInterruptSource **a4)
{
  volatile signed __int32 *v7; // rbx
  FileSystemInterruptSource *v8; // rax
  FileSystemInterruptSource *v9; // rax
  unsigned int v10; // edi
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0LL;
  v7 = 0LL;
  v8 = (FileSystemInterruptSource *)operator new(0x8F0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v8
    && (v9 = FileSystemInterruptSource::FileSystemInterruptSource(v8, a1, a2),
        (v7 = (volatile signed __int32 *)v9) != 0LL) )
  {
    *a4 = v9;
    (*(void (__fastcall **)(FileSystemInterruptSource *))(*(_QWORD *)v9 + 8LL))(v9);
    v10 = 0;
  }
  else
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF79,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)0x8007000ELL,
      v12);
  }
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::Release(v7);
  return v10;
}
