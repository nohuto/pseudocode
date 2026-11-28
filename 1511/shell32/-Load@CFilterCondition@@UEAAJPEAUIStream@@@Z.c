/*
 * XREFs of ?Load@CFilterCondition@@UEAAJPEAUIStream@@@Z @ 0x18052A0B0
 * Callers:
 *     <none>
 * Callees:
 *     IUnknown_LoadFromStream @ 0x1800DC384 (IUnknown_LoadFromStream.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z @ 0x180529F80 (-AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z.c)
 *     SHLoadFilterFromStream @ 0x18052AE50 (SHLoadFilterFromStream.c)
 *     LoadConditionFromStream @ 0x18056151C (LoadConditionFromStream.c)
 */

__int64 __fastcall CFilterCondition::Load(CFilterCondition *this, struct IStream *a2)
{
  int BSTR; // esi
  __int64 v5; // rdx
  unsigned int v6; // r15d
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  IStream *value; // [rsp+28h] [rbp-28h] BYREF
  IStream *pstm; // [rsp+30h] [rbp-20h] BYREF
  struct IUnknown *v11; // [rsp+38h] [rbp-18h] BYREF
  unsigned int pv; // [rsp+40h] [rbp-10h] BYREF

  BSTR = -2147418113;
  if ( !*((_QWORD *)this + 3) && !*((_QWORD *)this + 8) )
  {
    BSTR = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
    if ( BSTR >= 0 )
    {
      BSTR = IUnknown_LoadFromStream((__int64)a2, (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv);
      if ( BSTR >= 0 )
      {
        BSTR = PSPropertyBag_ReadBSTR((IPropertyBag *)ppv, L"Name", (BSTR *)this + 3);
        if ( BSTR >= 0 )
        {
          PSPropertyBag_ReadBSTR((IPropertyBag *)ppv, L"InFolder", (BSTR *)this + 4);
          BSTR = PSPropertyBag_ReadInt((IPropertyBag *)ppv, L"Type", (INT *)this + 15);
          if ( BSTR >= 0 )
          {
            BSTR = PSPropertyBag_ReadPropertyKey((IPropertyBag *)ppv, L"Key", (PROPERTYKEY *)this + 2);
            if ( BSTR >= 0 )
            {
              BSTR = PSPropertyBag_ReadStream((IPropertyBag *)ppv, L"Condition", &value);
              if ( BSTR >= 0 )
              {
                IStream_Reset(value);
                BSTR = LoadConditionFromStream(value, v5, (char *)this + 64);
                ((void (__fastcall *)(IStream *))value->lpVtbl->Release)(value);
                if ( BSTR >= 0 && PSPropertyBag_ReadStream((IPropertyBag *)ppv, L"Filters", &pstm) >= 0 )
                {
                  v6 = 0;
                  for ( BSTR = IStream_Read(pstm, &pv, 4u); v6 < pv; ++v6 )
                  {
                    if ( BSTR < 0 )
                      break;
                    BSTR = SHLoadFilterFromStream(pstm, &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, &v11);
                    if ( BSTR >= 0 )
                    {
                      BSTR = CFilterCondition::AddObject((CFilterCondition *)((char *)this + 8), v11);
                      ((void (__fastcall *)(struct IUnknown *))v11->lpVtbl->Release)(v11);
                    }
                  }
                  ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
                }
              }
            }
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)BSTR;
}
