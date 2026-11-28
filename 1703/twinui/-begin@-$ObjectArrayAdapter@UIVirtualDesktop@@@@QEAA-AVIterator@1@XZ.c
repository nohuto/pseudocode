/*
 * XREFs of ?begin@?$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA?AVIterator@1@XZ @ 0x18047F724
 * Callers:
 *     ?VirtualDesktopCollectionChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktopCollection@@@Z @ 0x18047F350 (-VirtualDesktopCollectionChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktopCollection@@.c)
 * Callees:
 *     ??0Iterator@?$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA@QEAV1@I@Z @ 0x18047F0CC (--0Iterator@-$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA@QEAV1@I@Z.c)
 */

ObjectArrayAdapter<IVirtualDesktop>::Iterator *__fastcall ObjectArrayAdapter<IVirtualDesktop>::begin(
        ObjectArrayAdapter<IVirtualDesktop> *this,
        ObjectArrayAdapter<IVirtualDesktop>::Iterator *result)
{
  ObjectArrayAdapter<IVirtualDesktop>::Iterator::Iterator(result, this, 0);
  return result;
}
