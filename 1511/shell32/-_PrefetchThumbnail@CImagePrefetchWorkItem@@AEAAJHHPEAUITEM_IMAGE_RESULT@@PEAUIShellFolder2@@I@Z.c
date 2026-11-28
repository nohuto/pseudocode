/*
 * XREFs of ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x1802DFBA8
 * Callers:
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z @ 0x1802DFAD4 (-_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z @ 0x1802DEF28 (-_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z.c)
 *     ?_GetThumbnailImageList@CImagePrefetchWorkItem@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802DF568 (-_GetThumbnailImageList@CImagePrefetchWorkItem@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@PEAPEAUISharedBitmap@@@Z @ 0x1802DF594 (-_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::_PrefetchThumbnail(
        CImagePrefetchWorkItem *this,
        int a2,
        int a3,
        struct ITEM_IMAGE_RESULT *a4,
        IShellFolder *a5,
        unsigned int a6)
{
  int ChildILIconSize; // ebx
  const struct _GUID *v11; // r8
  struct IItem *v12; // rsi
  const ITEMIDLIST *v13; // rax
  struct _GUID v15[4]; // [rsp+30h] [rbp-48h] BYREF

  ChildILIconSize = -2147467259;
  if ( a3 >= *((_DWORD *)a4 + 6) )
  {
    ChildILIconSize = CImagePrefetchWorkItem::_GetChildILIconSize(this, a6, v15);
    if ( ChildILIconSize >= 0 )
    {
      if ( v15[0].Data1 == a3 )
      {
        *(_QWORD *)&v15[0].Data1 = 0LL;
        ChildILIconSize = CImagePrefetchWorkItem::_GetThumbnailImageList(
                            (struct IGangImageList **)this,
                            a6,
                            v11,
                            (void **)v15);
        if ( ChildILIconSize >= 0 )
          ChildILIconSize = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)&v15[0].Data1 + 296LL))(
                              *(_QWORD *)&v15[0].Data1,
                              *(unsigned int *)a4,
                              1LL);
        ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(v15);
      }
      else
      {
        ChildILIconSize = -2147483638;
      }
      if ( ChildILIconSize == -2147483638 )
      {
        v12 = (struct IItem *)*((_QWORD *)a4 + 2);
        v13 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a4 + 1) + 24LL))(*((_QWORD *)a4 + 1));
        ChildILIconSize = CImagePrefetchWorkItem::_LoadThumbnail(this, a3, a5, v13, v12, (struct ISharedBitmap **)v15);
        if ( ChildILIconSize < 0 )
          return (unsigned int)ChildILIconSize;
        if ( a2 )
          *((_QWORD *)a4 + 6) = *(_QWORD *)&v15[0].Data1;
        else
          *((_QWORD *)a4 + 7) = *(_QWORD *)&v15[0].Data1;
      }
      if ( ChildILIconSize >= 0 )
        *((_DWORD *)a4 + 8) = 1;
    }
  }
  return (unsigned int)ChildILIconSize;
}
