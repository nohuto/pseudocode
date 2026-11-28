/*
 * XREFs of ??B?$ComPtrRef@V?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIWeakReference@@XZ @ 0x1804A6894
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x1800D5A80 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF740 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWeakReference>>::operator IWeakReference * *(
        __int64 **a1)
{
  __int64 *v1; // rbx

  v1 = *a1;
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(*a1);
  return v1;
}
