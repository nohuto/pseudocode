/*
 * XREFs of ?_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z @ 0x1803A6494
 * Callers:
 *     ?_RemoveProperties@CSummaryPage@@AEAAJXZ @ 0x1803A7778 (-_RemoveProperties@CSummaryPage@@AEAAJXZ.c)
 *     ?_Save@CSummaryPage@@AEAAJXZ @ 0x1803A7C14 (-_Save@CSummaryPage@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z @ 0x1803A6918 (-_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z.c)
 */

__int64 __fastcall CSummaryPage::_BuildPropertyChangeArray(CSummaryPage *this, struct IPropertyChangeArray **a2)
{
  HWND v3; // rcx
  HRESULT v4; // esi
  int v5; // r13d
  int v6; // r14d
  int v7; // esi
  int ItemData; // eax
  HWND v9; // rcx
  int v10; // r14d
  _BOOL8 v11; // r12
  struct PROPLISTVIEWDATA *v12; // rdi
  void *v13; // rdi
  struct PROPLISTVIEWDATA *v15; // [rsp+30h] [rbp-39h] BYREF
  struct IPropertyChangeArray **v16; // [rsp+38h] [rbp-31h]
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-29h] BYREF
  void *ppv; // [rsp+48h] [rbp-21h] BYREF
  PROPVARIANT propvar; // [rsp+50h] [rbp-19h] BYREF
  PROPERTYKEY key; // [rsp+68h] [rbp-1h] BYREF

  *a2 = 0LL;
  v3 = (HWND)*((_QWORD *)this + 11);
  v16 = a2;
  v4 = -2147221502;
  v5 = SendMessageW(v3, 0x1004u, 0LL, 0LL);
  if ( v5 != -1 )
  {
    v4 = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, &ppv);
    if ( v4 >= 0 )
    {
      if ( *((_DWORD *)this + 11) == 1 )
      {
        v6 = 0;
        v7 = 0;
        do
        {
          if ( v7 >= v5 )
            break;
          ItemData = CSummaryPage::_GetItemData(this, v7, (struct PROPLISTVIEWDATA **)SecuritySet);
          if ( ItemData >= 0 && *(_BYTE *)(*(_QWORD *)SecuritySet + 40LL) )
          {
            v6 = 1;
            if ( *(_QWORD *)(*(_QWORD *)SecuritySet + 24LL) )
              ItemData = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 48LL))(
                           ppv,
                           *(_QWORD *)(*(_QWORD *)SecuritySet + 24LL));
            else
              ItemData = -2147418113;
          }
          ++v7;
        }
        while ( ItemData >= 0 );
        if ( !v6 )
        {
          v4 = -2147221502;
LABEL_27:
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          return (unsigned int)v4;
        }
        v4 = 0;
      }
      else
      {
        v9 = (HWND)*((_QWORD *)this + 10);
        memset(&propvar, 0, sizeof(propvar));
        v10 = 0;
        v11 = IsDlgButtonChecked(v9, 274) == 1;
        do
        {
          if ( v10 >= v5 )
            break;
          if ( (int)CSummaryPage::_GetItemData(this, v10, &v15) >= 0 )
          {
            v12 = v15;
            if ( *((_BYTE *)v15 + 42) )
            {
              if ( v11 || (unsigned int)SendMessageW(*((HWND *)this + 11), 0x102Cu, v10, 61440LL) >> 12 != 1 )
              {
                v4 = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *))(**(_QWORD **)v12 + 24LL))(*(_QWORD *)v12, &key);
                if ( v4 >= 0 )
                {
                  v4 = PSCreateSimplePropertyChange(
                         PKA_SET,
                         &key,
                         &propvar,
                         &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
                         (void **)SecuritySet);
                  if ( v4 >= 0 )
                  {
                    v4 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 48LL))(
                           ppv,
                           *(_QWORD *)SecuritySet);
                    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
                  }
                }
              }
            }
          }
          ++v10;
        }
        while ( v4 >= 0 );
        if ( v4 < 0 )
          goto LABEL_27;
      }
      v13 = ppv;
      *v16 = (struct IPropertyChangeArray *)ppv;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 8LL))(v13);
      goto LABEL_27;
    }
  }
  return (unsigned int)v4;
}
