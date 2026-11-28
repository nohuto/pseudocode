/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISequentialStream@@UIStream@@UIStreamWithReadAtPosition@@UIFilePlaceholderCallback@@UIManageFilePlaceholderCallback@@VFtmBase@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18037D0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISequentialStream,IStream,IStreamWithReadAtPosition,IFilePlaceholderCallback,IManageFilePlaceholderCallback,Microsoft::WRL::FtmBase>::`vector deleting destructor'(
        void *lpMem,
        char a2)
{
  *((_DWORD *)lpMem + 21) = -1073741823;
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)lpMem + 9);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
