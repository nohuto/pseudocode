/*
 * XREFs of ?_SetWindowRgn@CDragVisual@@AEAAXXZ @ 0x1805601B4
 * Callers:
 *     ?SetSite@CDragVisual@@UEAAJPEAUIUnknown@@@Z @ 0x18055EA20 (-SetSite@CDragVisual@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18001FC90 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1-DeleteObject@@.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x180190250 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 */

void __fastcall CDragVisual::_SetWindowRgn(CDragVisual *this)
{
  HRGN hRgn; // [rsp+40h] [rbp+8h] BYREF
  HRGN RectRgn; // [rsp+48h] [rbp+10h] BYREF

  if ( !*((_BYTE *)this + 272) )
  {
    RectRgn = CreateRectRgn(
                _mm_cvtsi128_si32(*(__m128i *)((char *)this + 200)) - *((_DWORD *)this + 46),
                *((_DWORD *)this + 47) + HIDWORD(*((_QWORD *)this + 25)),
                (unsigned int)*((_QWORD *)this + 26) - *((_DWORD *)this + 46),
                *((_DWORD *)this + 47) + HIDWORD(*(_OWORD *)((char *)this + 200)));
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
      &hRgn,
      &RectRgn);
    if ( hRgn )
    {
      if ( SetWindowRgn(*((HWND *)this + 18), hRgn, 1) )
      {
        hRgn = 0LL;
        *((_BYTE *)this + 272) = 1;
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,0,std::nullptr_t>>>((void **)&hRgn);
  }
}
