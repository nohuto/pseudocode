/*
 * XREFs of ?clone@?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@EEBAPEBVclone_base@23@XZ @ 0x180274750
 * Callers:
 *     ?clone@?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@$0PPPPPPPM@A@EBAPEBVclone_base@23@XZ @ 0x1800437A0 (-clone@-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@AEAA@AEBV012@Uclone_tag@012@@Z @ 0x18026439C (--0-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@ex.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::clone(
        __int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rbx
  _QWORD *v4; // rdx

  v2 = operator new(0x68uLL);
  v3 = 0LL;
  if ( v2 )
    v4 = boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>(
           v2,
           a1 - 96);
  else
    v4 = 0LL;
  if ( v4 )
    return (__int64)v4 + *(int *)(v4[10] + 4LL) + 80;
  return v3;
}
