/*
 * XREFs of ?DisconnectObject@FtmBase@WRL@Microsoft@@UEAAJK@Z @ 0x18018B730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::FtmBase::DisconnectObject(Microsoft::WRL::FtmBase *this, __int64 dwReserved)
{
  IMarshal *ptr; // rcx

  ptr = this->marshaller_.ptr_;
  if ( ptr )
    return ((__int64 (__fastcall *)(IMarshal *, __int64))ptr->DisconnectObject)(ptr, dwReserved);
  else
    return 2147942414LL;
}
