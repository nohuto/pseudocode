/*
 * XREFs of ?_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z @ 0x180364FD0
 * Callers:
 *     ?_RemoveProperties@CSummaryPage@@AEAAJXZ @ 0x18036613C (-_RemoveProperties@CSummaryPage@@AEAAJXZ.c)
 *     ?_Save@CSummaryPage@@AEAAJXZ @ 0x1803665A0 (-_Save@CSummaryPage@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z @ 0x1803653DC (-_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z.c)
 */

__int64 __fastcall CSummaryPage::_BuildPropertyChangeArray(HWND *this, struct IPropertyChangeArray **a2)
{
  HRESULT v4; // ebx
  int v5; // r15d
  int v6; // edi
  int v7; // ebx
  int ItemData; // eax
  HWND v9; // rcx
  int v10; // edi
  _BOOL8 v11; // r12
  struct PROPLISTVIEWDATA *v12; // r14
  void *v13; // rcx
  struct PROPLISTVIEWDATA *v15; // [rsp+30h] [rbp-50h] BYREF
  void *ppv; // [rsp+38h] [rbp-48h] BYREF
  struct PROPLISTVIEWDATA *v17; // [rsp+40h] [rbp-40h] BYREF
  PROPVARIANT propvar; // [rsp+48h] [rbp-38h] BYREF
  PROPERTYKEY key; // [rsp+60h] [rbp-20h] BYREF

  *a2 = 0LL;
  v4 = -2147221502;
  v5 = SendMessageW(this[11], 0x1004u, 0LL, 0LL);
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
          ItemData = CSummaryPage::_GetItemData((CSummaryPage *)this, v7, &v17);
          if ( ItemData >= 0 && *((_BYTE *)v17 + 40) )
          {
            v6 = 1;
            if ( *((_QWORD *)v17 + 3) )
              ItemData = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 48LL))(ppv);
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
        v9 = this[10];
        memset(&propvar, 0, sizeof(propvar));
        v10 = 0;
        v11 = IsDlgButtonChecked(v9, 274) == 1;
        do
        {
          if ( v10 >= v5 )
            break;
          if ( (int)CSummaryPage::_GetItemData((CSummaryPage *)this, v10, &v15) >= 0 )
          {
            v12 = v15;
            if ( *((_BYTE *)v15 + 42) )
            {
              if ( v11 || (unsigned int)SendMessageW(this[11], 0x102Cu, v10, 61440LL) >> 12 != 1 )
              {
                v4 = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *))(**(_QWORD **)v12 + 24LL))(*(_QWORD *)v12, &key);
                if ( v4 >= 0 )
                {
                  v4 = PSCreateSimplePropertyChange(
                         PKA_SET,
                         &key,
                         &propvar,
                         &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
                         (void **)&v17);
                  if ( v4 >= 0 )
                  {
                    v4 = (*(__int64 (__fastcall **)(void *, struct PROPLISTVIEWDATA *))(*(_QWORD *)ppv + 48LL))(
                           ppv,
                           v17);
                    (*(void (__fastcall **)(struct PROPLISTVIEWDATA *))(*(_QWORD *)v17 + 16LL))(v17);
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
      *a2 = (struct IPropertyChangeArray *)ppv;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 8LL))(v13);
      goto LABEL_27;
    }
  }
  return (unsigned int)v4;
}
