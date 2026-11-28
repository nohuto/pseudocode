/*
 * XREFs of ?GetValue@CAggregateMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x18035C540
 * Callers:
 *     <none>
 * Callees:
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180001E60 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetAt@CChangeRecordArray@@UEAAJHPEAUtagITEM_CHANGE_RECORD@@@Z @ 0x180468140 (-GetAt@CChangeRecordArray@@UEAAJHPEAUtagITEM_CHANGE_RECORD@@@Z.c)
 */

__int64 __fastcall CAggregateMultipleValues::GetValue(CAggregateMultipleValues *this, struct tagPROPVARIANT *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  int v6; // edi
  __int64 v7; // rcx
  void *v9; // [rsp+20h] [rbp-30h] BYREF
  int v10; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v11[4]; // [rsp+2Ch] [rbp-24h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-20h] BYREF

  *(_OWORD *)&a2->vt = 0uLL;
  a2->bstrblobVal.pData = 0LL;
  v4 = CMultipleValues_CreateInstance(0LL, &PKEY_Null, &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78, &v9);
  if ( v4 >= 0 )
  {
    v5 = *((_QWORD *)this + 2);
    v10 = 0;
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 96LL))(v5, &v10);
    if ( v4 >= 0 )
    {
      v6 = 0;
      do
      {
        if ( v6 >= v10 )
          break;
        v4 = CChangeRecordArray::GetAt(this, v6, (struct tagITEM_CHANGE_RECORD *)v11);
        if ( v4 >= 0 )
        {
          if ( (unsigned __int8)(~v11[0] & 4) >> 2 )
          {
            v7 = *((_QWORD *)this + 2);
            memset(&pvar, 0, sizeof(pvar));
            v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPVARIANT *))(*(_QWORD *)v7 + 88LL))(
                   v7,
                   (unsigned int)v6,
                   &pvar);
            if ( v4 >= 0 )
            {
              v4 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v9 + 72LL))(v9, &pvar);
              PropVariantClear(&pvar);
            }
          }
        }
        ++v6;
      }
      while ( v4 >= 0 );
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(void *, struct tagPROPVARIANT *))(*(_QWORD *)v9 + 40LL))(v9, a2);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v4;
}
