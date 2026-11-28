/*
 * XREFs of ?UnLink@DesktopData@@AEAAJXZ @ 0x1804D8DEC
 * Callers:
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800C147C (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ @ 0x1800C23E4 (-UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ.c)
 *     ?ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z @ 0x1800C33B4 (-ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1804D8864 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x1800C1024 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 */

__int64 __fastcall DesktopData::UnLink(DesktopData *this)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi
  int PtrAt; // eax
  unsigned int v5; // esi
  __int64 v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  *((_QWORD *)this + 12) = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)this + 3,
    0LL);
  v2 = (void *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    CZeroInitNew::operator delete(v2);
    *((_QWORD *)this + 9) = 0LL;
  }
  v3 = 0LL;
  *((_BYTE *)this + 92) = 0;
  if ( !*((_QWORD *)this + 6) )
    return 0LL;
  while ( 1 )
  {
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)this + 5, v3, &v9);
    v5 = PtrAt;
    if ( PtrAt < 0 )
      break;
    v6 = v9;
    ++v3;
    *(_DWORD *)(v9 + 72) = 0;
    *(_DWORD *)(v6 + 76) = 0;
    if ( v3 >= *((_QWORD *)this + 6) )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x45B,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)PtrAt);
  return v5;
}
