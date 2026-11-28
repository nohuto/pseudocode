/*
 * XREFs of ?IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@@Z @ 0x18037DA10
 * Callers:
 *     _lambda_e31e8a155de67d1af5312145da161ac9_::operator() @ 0x18037CE10 (_lambda_e31e8a155de67d1af5312145da161ac9_--operator().c)
 *     ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x1803D355C (-CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlacehold.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::IFilePlaceholderCallback_ShouldContinue(
        Windows::Internal::FilePlaceholderHelper *this,
        struct IFilePlaceholderCallback *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( this )
    return (*(__int64 (__fastcall **)(Windows::Internal::FilePlaceholderHelper *, struct IFilePlaceholderCallback *))(*(_QWORD *)this + 24LL))(
             this,
             a2);
  return result;
}
