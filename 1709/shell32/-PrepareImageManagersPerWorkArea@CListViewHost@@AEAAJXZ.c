/*
 * XREFs of ?PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18005C26C
 * Callers:
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x18005BFE8 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x18005E390 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::PrepareImageManagersPerWorkArea(CListViewHost *this)
{
  int WorkAreasWithDPI; // edi
  _QWORD *v3; // rbx
  struct tagLVWORKAREAWITHDPI *v4; // rsi
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v8; // rdx
  unsigned __int64 v9; // [rsp+20h] [rbp-40h] BYREF
  void **p_lpMem; // [rsp+28h] [rbp-38h]
  struct tagLVWORKAREAWITHDPI *v11; // [rsp+30h] [rbp-30h] BYREF
  char v12; // [rsp+38h] [rbp-28h]
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  void *lpMem; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v9 = 0LL;
  lpMem = 0LL;
  v11 = 0LL;
  p_lpMem = &lpMem;
  v12 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(this, &v9, &v11);
  if ( v12 )
  {
    v3 = p_lpMem;
    v4 = v11;
    if ( v11 != *p_lpMem )
    {
      CZeroInitNew::operator delete(*p_lpMem);
      *v3 = v4;
    }
  }
  v5 = -2147024875;
  if ( WorkAreasWithDPI != -2147024875 )
  {
    if ( WorkAreasWithDPI < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xEB5,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)WorkAreasWithDPI,
        v9);
      v5 = WorkAreasWithDPI;
      goto LABEL_10;
    }
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 111))(
           *((_QWORD *)this + 111),
           &GUID_41989001_ff20_4206_bd96_efd25ec2ad59,
           &v13);
    v5 = v6;
    if ( v6 < 0 )
    {
      v8 = 3770LL;
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 24LL))(v13, (unsigned int)v9);
      v5 = v6;
      if ( v6 >= 0 )
      {
        v5 = 0;
LABEL_9:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
        goto LABEL_10;
      }
      v8 = 3771LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v6,
      v9);
    goto LABEL_9;
  }
LABEL_10:
  CZeroInitNew::operator delete(lpMem);
  return v5;
}
