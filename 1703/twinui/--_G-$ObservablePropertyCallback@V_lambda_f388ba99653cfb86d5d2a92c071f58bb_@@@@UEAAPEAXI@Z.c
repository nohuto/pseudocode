/*
 * XREFs of ??_G?$ObservablePropertyCallback@V_lambda_f388ba99653cfb86d5d2a92c071f58bb_@@@@UEAAPEAXI@Z @ 0x18031FAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D2988 (-InternalRelease@-$ComPtr@V-$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@.c)
 */

ObservablePropertyCallback<<lambda_f388ba99653cfb86d5d2a92c071f58bb> > *__fastcall ObservablePropertyCallback<_lambda_f388ba99653cfb86d5d2a92c071f58bb_>::`scalar deleting destructor'(
        ObservablePropertyCallback<<lambda_f388ba99653cfb86d5d2a92c071f58bb> > *this,
        char a2)
{
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<SwitchItemFilteredCollection>>::InternalRelease((Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CSwitchItemGrid> > *)&this->_callback);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
