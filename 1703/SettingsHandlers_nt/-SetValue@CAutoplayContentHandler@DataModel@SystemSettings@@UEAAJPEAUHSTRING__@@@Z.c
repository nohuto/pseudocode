/*
 * XREFs of ?SetValue@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180095380
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@CAutoplayContentHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x180095120 (-Initialize@CAutoplayContentHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 */

HRESULT __fastcall SystemSettings::DataModel::CAutoplayContentHandler::SetValue(__int64 **this, HSTRING a2)
{
  HRESULT result; // eax
  __int64 *v5; // rdi
  __int64 v6; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 *v8; // rdi
  __int64 v9; // rbx
  PCWSTR v10; // rax

  result = SystemSettings::DataModel::CAutoplayContentHandler::Initialize((SystemSettings::DataModel::CAutoplayContentHandler *)this);
  if ( result >= 0 )
  {
    v5 = this[25];
    v6 = *v5;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    result = (*(__int64 (__fastcall **)(__int64 *, __int64, PCWSTR))(v6 + 104))(v5, 1LL, StringRawBuffer);
    if ( result >= 0 )
    {
      v8 = this[25];
      v9 = *v8;
      v10 = WindowsGetStringRawBuffer(a2, 0LL);
      return (*(__int64 (__fastcall **)(__int64 *, _QWORD, PCWSTR, _QWORD))(v9 + 104))(v8, 0LL, v10, 0LL);
    }
  }
  return result;
}
