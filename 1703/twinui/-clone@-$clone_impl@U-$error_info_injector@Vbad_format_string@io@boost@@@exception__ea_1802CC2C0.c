/*
 * XREFs of ?clone@?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@EEBAPEBVclone_base@23@XZ @ 0x1802CC2C0
 * Callers:
 *     ?clone@?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@$0PPPPPPPM@A@EBAPEBVclone_base@23@XZ @ 0x1801312C0 (-clone@-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@exception_detail@boost@@AEAA@AEBV012@Uclone_tag@012@@Z @ 0x1802C1598 (--0-$clone_impl@U-$error_info_injector@Vbad_format_string@io@boost@@@exception_detail@boost@@@ex.c)
 */

// Hidden C++ exception states: #wind=1
const boost::exception_detail::clone_base *__fastcall boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::clone(
        boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string> > *this)
{
  boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string> > *v2; // rax
  boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string> >::clone_tag v3; // r8
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx

  v2 = (boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string> > *)operator new(0x68uLL);
  v4 = 0LL;
  if ( v2 )
  {
    boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string>>(
      v2,
      (boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::bad_format_string> > *)((char *)this - 96),
      v3);
    v6 = v5;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
    return (const boost::exception_detail::clone_base *)(*(int *)(*(_QWORD *)(v6 + 80) + 4LL) + v6 + 80);
  return (const boost::exception_detail::clone_base *)v4;
}
