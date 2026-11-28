/*
 * XREFs of sub_180022354 @ 0x180022354
 * Callers:
 *     sub_180022640 @ 0x180022640 (sub_180022640.c)
 *     sub_1801F1E60 @ 0x1801F1E60 (sub_1801F1E60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180021A0C @ 0x180021A0C (sub_180021A0C.c)
 *     sub_180021B70 @ 0x180021B70 (sub_180021B70.c)
 *     sub_180021E28 @ 0x180021E28 (sub_180021E28.c)
 *     sub_1800222C8 @ 0x1800222C8 (sub_1800222C8.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800B54E0 @ 0x1800B54E0 (sub_1800B54E0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CBF94 @ 0x1800CBF94 (sub_1800CBF94.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     sub_18013F1DC @ 0x18013F1DC (sub_18013F1DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180022354(__int64 a1, __int64 *a2)
{
  _RTL_CRITICAL_SECTION *v4; // r12
  bool v5; // zf
  __int64 v6; // rdi
  HRESULT v7; // r14d
  __int64 v8; // rdi
  unsigned int v9; // esi
  __int64 v10; // rdx
  void *v11; // rdi
  __int64 v12; // r8
  __int64 (__fastcall *v13)(__int64, __int64, __int64); // rdi
  HRESULT v14; // eax
  __int64 v15; // rdx
  __int64 v17; // rdi
  void *v18; // [rsp+30h] [rbp-50h] BYREF
  __int64 v19; // [rsp+38h] [rbp-48h] BYREF
  void *v20; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-30h] BYREF
  HWND hWnd; // [rsp+58h] [rbp-28h] BYREF
  __int64 v24; // [rsp+60h] [rbp-20h] BYREF
  __int64 v25; // [rsp+68h] [rbp-18h]
  __int64 v26; // [rsp+70h] [rbp-10h]
  void *v27; // [rsp+C8h] [rbp+48h] BYREF
  void *v28; // [rsp+D0h] [rbp+50h] BYREF
  int v29; // [rsp+D8h] [rbp+58h]

  if ( *a2 )
  {
    v4 = (_RTL_CRITICAL_SECTION *)(a1 + 96);
    if ( !a1 )
      v4 = 0LL;
    v29 = sub_1801142CC(v4);
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F5350, &stru_1805F5340, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, __int64, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, *a2, 0LL, 2LL);
    v5 = (a2[3] & 0x10) == 0;
    v21 = 0LL;
    if ( v5 )
    {
      v6 = *a2;
      sub_180008184(&v21);
      if ( (*(int (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)v6 + 24LL))(
             v6,
             5LL,
             &unk_1805F0D20,
             &v21) >= 0
        && (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v21 + 32LL))(v21, &hWnd) >= 0 )
      {
        ShowWindowAsync(hWnd, 6);
      }
    }
    v20 = 0LL;
    sub_1800CA7D0(&v20);
    v7 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &guidService, &stru_1805F6B00, &v20);
    if ( v7 >= 0 )
    {
      v8 = *a2;
      sub_180008184((__int64 *)(a1 + 264));
      v9 = 0;
      v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 232LL))(v8, a1 + 264);
      if ( v7 >= 0 )
      {
        sub_180021A0C(a2);
        if ( *((_DWORD *)a2 + 7) )
          sub_1800222C8(a1, v10, *a2);
        if ( *((_DWORD *)a2 + 7) != 2 )
        {
          v11 = v20;
          v27 = 0LL;
          sub_180008184((__int64 *)&v27);
          v7 = (*(__int64 (__fastcall **)(void *, _QWORD, __int128 *, void *, void **))(*(_QWORD *)v11 + 72LL))(
                 v11,
                 0LL,
                 &xmmword_1805F5370,
                 &unk_1805F5360,
                 &v27);
          if ( v7 >= 0 )
          {
            v13 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v27 + 48LL);
            if ( v13 == sub_180021B70 )
              v14 = sub_180021B70((__int64)v27, *a2, v12);
            else
              v14 = ((__int64 (__fastcall *)(void *, __int64))v13)(v27, *a2);
            v9 = 0;
            v7 = v14;
          }
          sub_180008184((__int64 *)&v27);
        }
        if ( v7 >= 0 )
        {
          v27 = 0LL;
          sub_180008184((__int64 *)&v27);
          v7 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F0370, &stru_1805F5380, &v27);
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v27 + 24LL))(v27, *a2, 1LL);
            v9 = 0;
          }
          sub_180008184((__int64 *)&v27);
          if ( v7 >= 0 )
          {
            sub_180021E28(a1, v15, *a2);
            if ( !*((_DWORD *)a2 + 7) )
            {
              v7 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)*a2 + 56LL))(*a2, &v27);
              if ( v7 >= 0 && (_DWORD)v27 )
              {
                v17 = *a2;
                v24 = 0LL;
                v25 = 0LL;
                v26 = 0LL;
                sub_1800C57DC(&v24);
                v25 = -1LL;
                v26 = -1LL;
                v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 32LL))(v17, &v24);
                if ( v7 >= 0 )
                {
                  v19 = 0LL;
                  sub_18008C238(&v19);
                  v7 = sub_1800B54E0(*(_QWORD *)(a1 + 8), v24, &v19);
                  if ( v7 >= 0 )
                  {
                    v7 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v19 + 24LL))(v19, &v28);
                    if ( v7 >= 0 && (_DWORD)v28 == 1 )
                    {
                      v18 = 0LL;
                      sub_180008184((__int64 *)&v18);
                      v7 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805FA608, &stru_1805FA618, &v18);
                      if ( v7 >= 0 )
                      {
                        LOBYTE(v9) = *((_DWORD *)a2 + 5) == 5;
                        (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v18 + 96LL))(v18, *a2, v9);
                      }
                      sub_180008184((__int64 *)&v18);
                    }
                  }
                  sub_18008C238(&v19);
                }
                sub_1800C57DC(&v24);
              }
              if ( !*((_BYTE *)a2 + 32) )
              {
                v19 = 0LL;
                sub_180008184(&v19);
                if ( (int)sub_18013F1DC(*(IUnknown **)(a1 + 8)) >= 0 )
                {
                  v28 = 0LL;
                  sub_180008184((__int64 *)&v28);
                  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 264), &stru_1805F6A58, &stru_1805F2AB0, &v28) >= 0 )
                    (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v28 + 32LL))(v28, v19, 0LL);
                  sub_180008184((__int64 *)&v28);
                }
                sub_180008184(&v19);
              }
            }
          }
        }
      }
    }
    sub_1800CBF94(a2);
    sub_1800CA7D0(&v20);
    sub_180008184(&v21);
    sub_180008184((__int64 *)&ppvOut);
    if ( v29 >= 0 )
      LeaveCriticalSection(v4);
  }
  else
  {
    return (unsigned int)-2147019873;
  }
  return (unsigned int)v7;
}
