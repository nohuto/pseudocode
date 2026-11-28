/*
 * XREFs of sub_180022C64 @ 0x180022C64
 * Callers:
 *     sub_180022E20 @ 0x180022E20 (sub_180022E20.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800210E8 @ 0x1800210E8 (sub_1800210E8.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180022C64(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  IUnknown **v8; // rax
  HRESULT v9; // r14d
  void *v10; // rdi
  unsigned int i; // esi
  IUnknown **v12; // rax
  bool v13; // bl
  void *v14; // rsi
  __int64 v15; // rax
  __int64 v17; // rdi
  __int64 v18; // rdi
  _BYTE v19[8]; // [rsp+20h] [rbp-69h] BYREF
  __int64 v20; // [rsp+28h] [rbp-61h] BYREF
  __int64 v21; // [rsp+30h] [rbp-59h] BYREF
  __int64 v22; // [rsp+38h] [rbp-51h] BYREF
  int v23; // [rsp+40h] [rbp-49h] BYREF
  unsigned int v24; // [rsp+44h] [rbp-45h] BYREF
  __int64 v25; // [rsp+48h] [rbp-41h] BYREF
  void *v26; // [rsp+50h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-31h] BYREF
  int v28; // [rsp+60h] [rbp-29h] BYREF
  __int64 v29; // [rsp+68h] [rbp-21h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-19h] BYREF

  v23 = 0;
  ppvOut = 0LL;
  v25 = 0LL;
  v24 = 0;
  v29 = a2;
  *a4 = 1;
  sub_1800FCF00(&ppvOut);
  v8 = (IUnknown **)sub_180112850(a1, &v20);
  v9 = IUnknown_QueryService(*v8, &stru_1805F6B28, &stru_1805F6B28, &ppvOut);
  sub_1800B27BC(&v20);
  if ( v9 >= 0 )
  {
    v10 = ppvOut;
    sub_18008C238(&v25);
    v9 = (*(__int64 (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v10 + 40LL))(v10, a2, &v25);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v25 + 24LL))(v25, &v24);
  }
  for ( i = 0; v9 >= 0 && i < v24; ++i )
  {
    v21 = 0LL;
    v20 = 0LL;
    v22 = 0LL;
    v17 = v25;
    sub_180008184(&v21);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v17 + 32LL))(
           v17,
           i,
           &unk_1805F0E38,
           &v21);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 192LL))(v21, &v28);
      if ( v9 >= 0 )
      {
        if ( v28 )
        {
          if ( (int)sub_1800210E8(&v21, &v20) >= 0 )
          {
            v18 = v20;
            sub_1800CA7D0(&v22);
            v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 24LL))(v18, &v22);
            if ( v9 >= 0 )
            {
              v9 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v22 + 104LL))(v22, a3, &v23);
              if ( v9 >= 0 && !v23 )
              {
                *a4 = 0;
                sub_1800CA7D0(&v22);
                sub_180008184(&v20);
                sub_180008184(&v21);
                break;
              }
            }
          }
        }
      }
    }
    sub_1800CA7D0(&v22);
    sub_180008184(&v20);
    sub_180008184(&v21);
  }
  v26 = 0LL;
  sub_1800CA7D0(&v26);
  v12 = (IUnknown **)sub_180112850(a1, &v20);
  v13 = IUnknown_QueryService(*v12, &stru_1805F5580, &stru_1805F5590, &v26) >= 0;
  sub_1800B27BC(&v20);
  if ( v13 )
  {
    v14 = v26;
    v15 = sub_1800AD470(&hstringHeader);
    if ( (*(int (__fastcall **)(void *, _QWORD, _BYTE *))(*(_QWORD *)v14 + 64LL))(v14, *(_QWORD *)(v15 + 24), v19) >= 0 )
    {
      if ( v19[0] )
        *a4 = 0;
    }
  }
  sub_1800CA7D0(&v26);
  sub_18008C238(&v25);
  sub_1800FCF00(&ppvOut);
  return (unsigned int)v9;
}
