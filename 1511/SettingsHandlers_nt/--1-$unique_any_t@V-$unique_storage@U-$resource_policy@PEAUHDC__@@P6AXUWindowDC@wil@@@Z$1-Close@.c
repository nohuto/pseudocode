/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AXUWindowDC@wil@@@Z$1?Close@23@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U23@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800CFC3C
 * Callers:
 *     _SystemSettings::DataModel::DisplayScalingSignoutWarning::DoesSystemDpiMatchCurrentMonitorDpi_::_1_::dtor$0 @ 0x1800D0298 (_SystemSettings--DataModel--DisplayScalingSignoutWarning--DoesSystemDpiMatchCurrentMonitorDpi_--.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (*)(wil::WindowDC),&public: static void wil::WindowDC::Close(wil::WindowDC),wistd::integral_constant<unsigned __int64,0>,wil::WindowDC,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (*)(wil::WindowDC),&public: static void wil::WindowDC::Close(wil::WindowDC),wistd::integral_constant<unsigned __int64,0>,wil::WindowDC,0,std::nullptr_t>>>(
        __m128i *a1)
{
  __int64 v1; // rax

  v1 = a1->m128i_i64[0];
  if ( a1->m128i_i64[0] )
    LODWORD(v1) = ReleaseDC((HWND)_mm_srli_si128(*a1, 8).m128i_i64[0], (HDC)a1->m128i_i64[0]);
  return v1;
}
