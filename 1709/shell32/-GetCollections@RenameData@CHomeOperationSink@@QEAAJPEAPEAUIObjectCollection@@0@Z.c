/*
 * XREFs of ?GetCollections@RenameData@CHomeOperationSink@@QEAAJPEAPEAUIObjectCollection@@0@Z @ 0x1800AAAB4
 * Callers:
 *     ?FinishOperations@CHomeOperationSink@@UEAAJJ@Z @ 0x1800AA060 (-FinishOperations@CHomeOperationSink@@UEAAJJ@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180061810 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BE134 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CHomeOperationSink::RenameData::GetCollections(
        CHomeOperationSink::RenameData *this,
        struct IObjectCollection **a2,
        struct IObjectCollection **a3)
{
  struct IObjectCollection *v6; // rdi
  struct IObjectCollection *v7; // rax
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  v10 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this);
  v6 = *(struct IObjectCollection **)this;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 1);
  v7 = (struct IObjectCollection *)*((_QWORD *)this + 1);
  v10 = 0LL;
  v9 = 0LL;
  *a2 = v6;
  *a3 = v7;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v10);
  return 0LL;
}
