/*
 * XREFs of ??1CFilePlaceholderRemoteStream@@UEAA@XZ @ 0x18041392C
 * Callers:
 *     ??_ECFilePlaceholderRemoteStream@@UEAAPEAXI@Z @ 0x1804139D0 (--_ECFilePlaceholderRemoteStream@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CFilePlaceholderRemoteStream::~CFilePlaceholderRemoteStream(CFilePlaceholderRemoteStream *this)
{
  *(_QWORD *)this = &CFilePlaceholderRemoteStream::`vftable'{for `ISequentialStream'};
  *((_QWORD *)this + 1) = &CFilePlaceholderRemoteStream::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IStream,IStreamWithReadAtPosition,IFilePlaceholderCallback,IManageFilePlaceholderCallback,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &CFilePlaceholderRemoteStream::`vftable'{for `IStreamWithReadAtPosition'};
  *((_QWORD *)this + 3) = &CFilePlaceholderRemoteStream::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFilePlaceholderCallback,IManageFilePlaceholderCallback,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &CFilePlaceholderRemoteStream::`vftable'{for `IManageFilePlaceholderCallback'};
  *((_QWORD *)this + 5) = &CFilePlaceholderRemoteStream::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>'};
  CloseHandle(*((HANDLE *)this + 16));
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)this + 26);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 21);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 17);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  *((_DWORD *)this + 21) = -1073741823;
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)this + 9);
}
