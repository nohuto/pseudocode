/*
 * XREFs of ?InternalRelease@?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B752C
 * Callers:
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x18005D05C (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?Release@LegacyInterruptSource@@UEAAKXZ @ 0x180059D70 (-Release@LegacyInterruptSource@@UEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IChangeNotifySource>::InternalRelease(LegacyInterruptSource **a1)
{
  __int64 result; // rax
  LegacyInterruptSource *v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)LegacyInterruptSource::Release )
      return LegacyInterruptSource::Release(v3);
    else
      return v4();
  }
  return result;
}
