/*
 * XREFs of ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802FEF48
 * Callers:
 *     ??$make_cotaskmem_string@AEAPEBG@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@AEAPEBG@Z @ 0x1801A1E74 (--$make_cotaskmem_string@AEAPEBG@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@P.c)
 *     ??$make_cotaskmem_string@PEBG@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@$$QEAPEBG@Z @ 0x1802FB5E4 (--$make_cotaskmem_string@PEBG@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAG.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x1801015A0 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::_Throw_NullAlloc(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr(
    (__int64)this,
    3555LL,
    (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
    0LL,
    0LL,
    retaddr,
    0,
    -2147024882);
}
