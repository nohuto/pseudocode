/*
 * XREFs of ?_EnterExclusive@CWSDPublisher@@AEAAJXZ @ 0x180320C34
 * Callers:
 *     ?Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x18031ECC0 (-Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?Resolve@CWSDPublisher@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18031F8B0 (-Resolve@CWSDPublisher@@UEAAJPEAUHWND__@@PEAH@Z.c)
 *     ?Unpublish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x18031FF90 (-Unpublish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     SHCreateSharedMutex @ 0x180025240 (SHCreateSharedMutex.c)
 */

__int64 __fastcall CWSDPublisher::_EnterExclusive(CWSDPublisher *this)
{
  HANDLE *v1; // rdi
  __int64 result; // rax

  v1 = (HANDLE *)((char *)this + 1144);
  if ( *((_QWORD *)this + 143) )
    return WaitForSingleObject(*v1, 0xFFFFFFFF) != 0 ? 0x80004005 : 0;
  result = SHCreateSharedMutex((__int64)this, *((const WCHAR **)this + 138), (_QWORD *)this + 143);
  if ( (int)result >= 0 )
    return WaitForSingleObject(*v1, 0xFFFFFFFF) != 0 ? 0x80004005 : 0;
  return result;
}
