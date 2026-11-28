/*
 * XREFs of ?Release@CCortanaShownEventArgs@@UEAAKXZ @ 0x180037230
 * Callers:
 *     ?OnViewShown@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18004D930 (-OnViewShown@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Release@CCortanaShownEventArgs@@W7EAAKXZ @ 0x1801E1C50 (-Release@CCortanaShownEventArgs@@W7EAAKXZ.c)
 *     ??1?$ComPtr@UICortanaShownEventArgs@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180275B00 (--1-$ComPtr@UICortanaShownEventArgs@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCortanaShownEventArgs::Release(CCortanaShownEventArgs *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ICortanaShownEventArgs,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(this);
}
