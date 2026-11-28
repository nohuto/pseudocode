/*
 * XREFs of ?replace@?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z @ 0x18044F7C8
 * Callers:
 *     _anonymous_namespace_::GetBitmapFromThumbnailBuffer @ 0x180441A7C (_anonymous_namespace_--GetBitmapFromThumbnailBuffer.c)
 *     _anonymous_namespace_::GetDummyBitmap @ 0x180441DEC (_anonymous_namespace_--GetDummyBitmap.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t>>::replace(
        void **a1,
        void **a2)
{
  void *v2; // rbp
  void *v4; // r14
  DWORD LastError; // ebx

  v2 = *a1;
  v4 = *a2;
  if ( *a1 )
  {
    LastError = GetLastError();
    DeleteObject(v2);
    SetLastError(LastError);
  }
  *a1 = v4;
  *a2 = 0LL;
}
