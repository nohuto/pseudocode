/*
 * XREFs of sub_1805713C0 @ 0x1805713C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180021978 @ 0x180021978 (sub_180021978.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B2E90 @ 0x1800B2E90 (sub_1800B2E90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804FDA2C @ 0x1804FDA2C (sub_1804FDA2C.c)
 *     sub_180570FE8 @ 0x180570FE8 (sub_180570FE8.c)
 *     sub_18057122C @ 0x18057122C (sub_18057122C.c)
 *     sub_18057EB08 @ 0x18057EB08 (sub_18057EB08.c)
 *     sub_18057F184 @ 0x18057F184 (sub_18057F184.c)
 */

__int64 __fastcall sub_1805713C0(__int64 a1, _QWORD *a2)
{
  __int64 *v2; // rbx
  int AgileReference; // esi
  LPVOID v6; // rax
  _RTL_CRITICAL_SECTION *v7; // rdi
  bool v8; // bl
  LPVOID v9; // rsi
  __int64 v10; // rsi
  unsigned __int8 v11; // r14
  char v12; // bl
  __int64 v13; // rdx
  __int64 v14; // rsi
  IAgileReference *v15; // r14
  __int64 v16; // rsi
  IUnknown *v17; // r14
  IAgileReference *v18; // r14
  _QWORD *v19; // rcx
  IAgileReference *ppAgileReference; // [rsp+30h] [rbp-39h] BYREF
  IUnknown *pUnk; // [rsp+38h] [rbp-31h] BYREF
  LPVOID v23; // [rsp+40h] [rbp-29h] BYREF
  __int64 v24; // [rsp+48h] [rbp-21h] BYREF
  __int64 v25; // [rsp+50h] [rbp-19h] BYREF
  __int64 v26; // [rsp+58h] [rbp-11h] BYREF
  __int64 v27; // [rsp+60h] [rbp-9h] BYREF
  __int64 v28; // [rsp+68h] [rbp-1h] BYREF
  __int64 v29; // [rsp+70h] [rbp+7h]
  __int64 v30; // [rsp+78h] [rbp+Fh]
  IUnknown *v31; // [rsp+D0h] [rbp+67h] BYREF
  int v32; // [rsp+D8h] [rbp+6Fh] BYREF
  HANDLE hProcess; // [rsp+E0h] [rbp+77h] BYREF
  LPVOID v34; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = (__int64 *)(a1 + 296);
  *a2 = 0LL;
  AgileReference = 0;
  v23 = 0LL;
  if ( *(_QWORD *)(a1 + 296) )
  {
    sub_180008184((__int64 *)&v23);
    AgileReference = sub_1800B79AC(v2, &stru_18061F818, &v23, 0);
    if ( AgileReference >= 0 )
    {
      v6 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        *a2 = v6;
      }
      else
      {
        AgileReference = -2147418113;
      }
    }
    goto LABEL_61;
  }
  v7 = (_RTL_CRITICAL_SECTION *)(a1 + 312);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 312));
  v8 = *(_BYTE *)(a1 + 368) == 0;
  LeaveCriticalSection(v7);
  if ( v8 )
  {
    v34 = 0LL;
    sub_180008184((__int64 *)&v34);
    AgileReference = sub_1800B79AC((__int64 *)(a1 + 288), (const IID *)&xmmword_18061FF20, &v34, 0);
    if ( AgileReference >= 0 )
    {
      AgileReference = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)v34 + 56LL))(v34, &v32);
      if ( AgileReference >= 0 )
      {
        if ( v32 == 1 )
        {
          v9 = v34;
          v25 = 0LL;
          sub_180008184(&v25);
          AgileReference = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, 0LL, &v25);
          if ( AgileReference < 0 )
          {
LABEL_53:
            sub_180008184(&v25);
            goto LABEL_55;
          }
          v27 = 0LL;
          AgileReference = sub_1804FDA2C(&v25, &v27);
          if ( AgileReference < 0 )
          {
LABEL_52:
            sub_180008184(&v27);
            goto LABEL_53;
          }
          v10 = v27;
          v24 = 0LL;
          sub_180008184(&v24);
          AgileReference = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
                             v10,
                             &stru_1805F5EB8,
                             &v24);
          if ( AgileReference < 0 )
          {
LABEL_51:
            sub_180008184(&v24);
            goto LABEL_52;
          }
          unknown_libname_1(&hProcess);
          AgileReference = sub_1800B2E90(0x1000u, 0, &hProcess);
          if ( AgileReference < 0 )
          {
LABEL_50:
            sub_1800B31EC(&hProcess);
            goto LABEL_51;
          }
          v28 = 0LL;
          v29 = 0LL;
          v30 = 0LL;
          sub_1800C57DC((__int64)&v28);
          v29 = -1LL;
          v30 = -1LL;
          AgileReference = sub_18057F184(hProcess);
          if ( AgileReference < 0 || (AgileReference = sub_18057EB08(hProcess, &v31), AgileReference < 0) )
          {
LABEL_49:
            sub_1800C57DC((__int64)&v28);
            goto LABEL_50;
          }
          v11 = (unsigned __int8)v31;
          if ( (_BYTE)v31 )
          {
            v12 = 0;
            unknown_libname_1(&pUnk);
            if ( (int)sub_180021978((__int64)hProcess, 0, (HANDLE *)&pUnk) >= 0 )
            {
              sub_180570FE8((__int64)pUnk, v13, (char *)&v31);
              v12 = (char)v31;
            }
            sub_1800B31EC((void **)&pUnk);
            if ( v12 )
              v11 = 0;
          }
          pUnk = 0LL;
          v26 = 0LL;
          sub_180008184(&v26);
          sub_180008184((__int64 *)&pUnk);
          AgileReference = sub_18057122C(&pUnk, &v26);
          if ( AgileReference < 0 )
          {
LABEL_48:
            sub_180008184(&v26);
            sub_180008184((__int64 *)&pUnk);
            goto LABEL_49;
          }
          v31 = 0LL;
          sub_180008184((__int64 *)&v31);
          AgileReference = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, const IID *, IUnknown **))(*(_QWORD *)v26 + 24LL))(
                             v26,
                             v24,
                             v28,
                             v11,
                             &stru_18061F818,
                             &v31);
          if ( AgileReference == -2147023728 )
            AgileReference = 0;
          if ( AgileReference < 0 )
          {
LABEL_47:
            sub_180008184((__int64 *)&v31);
            goto LABEL_48;
          }
          EnterCriticalSection(v7);
          if ( !*(_BYTE *)(a1 + 368) )
          {
            if ( v31 )
            {
              v14 = *(_QWORD *)(a1 + 360);
              if ( v14 )
              {
                *(_QWORD *)(a1 + 360) = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
              }
              AgileReference = 0;
              if ( pUnk )
              {
                ppAgileReference = 0LL;
                AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_180626638, pUnk, &ppAgileReference);
                if ( AgileReference < 0 )
                {
                  v15 = ppAgileReference;
                }
                else
                {
                  v15 = *(IAgileReference **)(a1 + 360);
                  *(_QWORD *)(a1 + 360) = ppAgileReference;
                }
                if ( v15 )
                {
                  ppAgileReference = 0LL;
                  ((void (__fastcall *)(IAgileReference *))v15->Release)(v15);
                }
              }
              if ( AgileReference < 0 )
                goto LABEL_46;
              v16 = *(_QWORD *)(a1 + 352);
              v17 = v31;
              if ( v16 )
              {
                *(_QWORD *)(a1 + 352) = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
              }
              AgileReference = 0;
              if ( v17 )
              {
                ppAgileReference = 0LL;
                AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_18061F818, v17, &ppAgileReference);
                if ( AgileReference < 0 )
                {
                  v18 = ppAgileReference;
                }
                else
                {
                  v18 = *(IAgileReference **)(a1 + 352);
                  *(_QWORD *)(a1 + 352) = ppAgileReference;
                }
                if ( v18 )
                {
                  ppAgileReference = 0LL;
                  ((void (__fastcall *)(IAgileReference *))v18->Release)(v18);
                }
              }
            }
            if ( AgileReference >= 0 )
              *(_BYTE *)(a1 + 368) = 1;
          }
LABEL_46:
          LeaveCriticalSection(v7);
          goto LABEL_47;
        }
        EnterCriticalSection(v7);
        *(_BYTE *)(a1 + 368) = 1;
        LeaveCriticalSection(v7);
      }
    }
LABEL_55:
    sub_180008184((__int64 *)&v34);
    if ( AgileReference < 0 )
      goto LABEL_61;
  }
  EnterCriticalSection(v7);
  v19 = (_QWORD *)(a1 + 352);
  if ( *(_QWORD *)(a1 + 352) )
  {
    *a2 = 0LL;
    if ( *v19 )
      AgileReference = sub_1800D330C(v19, (__int64)&stru_18061F818, a2);
    else
      AgileReference = 0;
  }
  LeaveCriticalSection(v7);
LABEL_61:
  sub_180008184((__int64 *)&v23);
  return (unsigned int)AgileReference;
}
