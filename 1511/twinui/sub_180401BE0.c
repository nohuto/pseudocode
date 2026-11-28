/*
 * XREFs of sub_180401BE0 @ 0x180401BE0
 * Callers:
 *     sub_180401AE0 @ 0x180401AE0 (sub_180401AE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800453EC @ 0x1800453EC (sub_1800453EC.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B3948 @ 0x1800B3948 (sub_1800B3948.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F63D0 @ 0x1801F63D0 (sub_1801F63D0.c)
 *     sub_180400D48 @ 0x180400D48 (sub_180400D48.c)
 *     sub_180400D84 @ 0x180400D84 (sub_180400D84.c)
 *     sub_180402018 @ 0x180402018 (sub_180402018.c)
 */

__int64 __fastcall sub_180401BE0(char *pData, __int64 a2, __int64 a3, _DWORD *a4)
{
  int AgileReference; // edi
  HANDLE EventW; // rbx
  __int64 v10; // rdi
  __int64 v11; // rdi
  IUnknown *v12; // rsi
  IAgileReference *v13; // rsi
  __int64 v14; // rdi
  __int64 v15; // rdi
  IUnknown *v16; // rsi
  IAgileReference *v17; // rsi
  __int64 v18; // rcx
  IAgileReference *ppAgileReference; // [rsp+20h] [rbp-69h] BYREF
  IUnknown *v21; // [rsp+28h] [rbp-61h] BYREF
  __int64 v22; // [rsp+30h] [rbp-59h] BYREF
  IUnknown *pUnk; // [rsp+38h] [rbp-51h] BYREF
  __int64 v24; // [rsp+40h] [rbp-49h] BYREF
  _RTL_CRITICAL_SECTION *v25; // [rsp+48h] [rbp-41h] BYREF
  _RTL_CRITICAL_SECTION *v26; // [rsp+50h] [rbp-39h] BYREF
  HSTRING string; // [rsp+58h] [rbp-31h] BYREF
  HSTRING v28; // [rsp+78h] [rbp-11h] BYREF

  v26 = (_RTL_CRITICAL_SECTION *)((unsigned __int64)(pData + 128) & -(__int64)TryEnterCriticalSection((LPCRITICAL_SECTION)(pData + 128)));
  if ( v26 )
  {
    v24 = 0LL;
    sub_1800B3948(&string, L"Windows.UI.Notifications.ToastNotificationManager");
    AgileReference = sub_180400D84((__int64)string, &v24);
    if ( AgileReference >= 0 )
    {
      pUnk = 0LL;
      v21 = 0LL;
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      sub_180142FFC((void **)pData + 5);
      *((_QWORD *)pData + 5) = EventW;
      if ( EventW )
        AgileReference = 0;
      else
        AgileReference = sub_1800B1F90();
      sub_1800C6098((__int64)(pData + 88), (__int64)&v25);
      if ( AgileReference >= 0 )
      {
        if ( pData[80] )
        {
          AgileReference = -2147467260;
        }
        else
        {
          v10 = v24;
          sub_180008184((__int64 *)&pUnk);
          AgileReference = (*(__int64 (__fastcall **)(__int64, __int64, IUnknown **))(*(_QWORD *)v10 + 56LL))(
                             v10,
                             a3,
                             &pUnk);
          if ( AgileReference >= 0 )
          {
            v11 = *((_QWORD *)pData + 22);
            v12 = pUnk;
            if ( v11 )
            {
              *((_QWORD *)pData + 22) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
            AgileReference = 0;
            if ( v12 )
            {
              ppAgileReference = 0LL;
              AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_180620080, v12, &ppAgileReference);
              if ( AgileReference < 0 )
              {
                v13 = ppAgileReference;
              }
              else
              {
                v13 = (IAgileReference *)*((_QWORD *)pData + 22);
                *((_QWORD *)pData + 22) = ppAgileReference;
              }
              if ( v13 )
              {
                ppAgileReference = 0LL;
                ((void (__fastcall *)(IAgileReference *))v13->Release)(v13);
              }
            }
            if ( AgileReference >= 0 )
            {
              v22 = 0LL;
              sub_1801F63D0(&v28, L"Windows.UI.Notifications.ToastNotification");
              AgileReference = sub_180400D48((__int64)v28, &v22);
              if ( AgileReference >= 0 )
              {
                v14 = v22;
                sub_180008184((__int64 *)&v21);
                AgileReference = (*(__int64 (__fastcall **)(__int64, __int64, IUnknown **))(*(_QWORD *)v14 + 48LL))(
                                   v14,
                                   a2,
                                   &v21);
                if ( AgileReference >= 0 )
                {
                  v15 = *((_QWORD *)pData + 21);
                  v16 = v21;
                  if ( v15 )
                  {
                    *((_QWORD *)pData + 21) = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
                  }
                  AgileReference = 0;
                  if ( v16 )
                  {
                    ppAgileReference = 0LL;
                    AgileReference = RoGetAgileReference(
                                       AGILEREFERENCE_DEFAULT,
                                       &stru_180620070,
                                       v16,
                                       &ppAgileReference);
                    if ( AgileReference < 0 )
                    {
                      v17 = ppAgileReference;
                    }
                    else
                    {
                      v17 = (IAgileReference *)*((_QWORD *)pData + 21);
                      *((_QWORD *)pData + 21) = ppAgileReference;
                    }
                    if ( v17 )
                    {
                      ppAgileReference = 0LL;
                      ((void (__fastcall *)(IAgileReference *))v17->Release)(v17);
                    }
                  }
                }
              }
              sub_180008184(&v22);
              if ( AgileReference >= 0 )
              {
                AgileReference = ((__int64 (__fastcall *)(IUnknown *, char *, __int64 *))v21->__vftable[3].Release)(
                                   v21,
                                   pData + 8,
                                   &v22);
                if ( AgileReference >= 0 )
                {
                  AgileReference = ((__int64 (__fastcall *)(IUnknown *, char *, __int64 *))v21->__vftable[3].QueryInterface)(
                                     v21,
                                     pData + 16,
                                     &v22);
                  if ( AgileReference >= 0 )
                  {
                    AgileReference = ((__int64 (__fastcall *)(IUnknown *, char *, __int64 *))v21->__vftable[4].AddRef)(
                                       v21,
                                       pData + 24,
                                       &v22);
                    if ( AgileReference >= 0 )
                    {
                      AgileReference = sub_180402018(pData);
                      if ( AgileReference >= 0 )
                      {
                        AgileReference = ((__int64 (__fastcall *)(IUnknown *, IUnknown *))pUnk->__vftable[2].QueryInterface)(
                                           pUnk,
                                           v21);
                        sub_18014542C(&v25);
                        if ( AgileReference >= 0 )
                        {
                          if ( (unsigned int)sub_1800453EC(v18, *((_QWORD *)pData + 5), 0xFFFFFFFF) )
                            AgileReference = sub_1800B1F90();
                          else
                            AgileReference = *((_DWORD *)pData + 12);
                          if ( AgileReference >= 0 )
                            *a4 = *((_DWORD *)pData + 17);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      sub_18014542C(&v25);
      sub_180008184((__int64 *)&v21);
      sub_180008184((__int64 *)&pUnk);
    }
    sub_180008184(&v24);
  }
  else
  {
    AgileReference = -2147418113;
  }
  sub_18014542C(&v26);
  return (unsigned int)AgileReference;
}
