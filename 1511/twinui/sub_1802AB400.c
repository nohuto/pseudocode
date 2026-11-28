/*
 * XREFs of sub_1802AB400 @ 0x1802AB400
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802A98F4 @ 0x1802A98F4 (sub_1802A98F4.c)
 *     sub_1802AC850 @ 0x1802AC850 (sub_1802AC850.c)
 *     sub_1802AC9F0 @ 0x1802AC9F0 (sub_1802AC9F0.c)
 *     sub_1802ACB88 @ 0x1802ACB88 (sub_1802ACB88.c)
 */

__int64 __fastcall sub_1802AB400(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  unsigned __int64 v5; // rsi
  __int64 *v6; // r14
  int v7; // eax
  _QWORD *v8; // rcx
  unsigned int v9; // ebx
  void *v10; // rdi
  unsigned int v11; // r15d
  __int64 v12; // rdi
  __int64 v13; // rcx
  unsigned __int64 i; // r15
  __int64 *v15; // rbx
  void *v17; // [rsp+20h] [rbp-40h] BYREF
  void *v18; // [rsp+28h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  volatile signed __int32 *v20; // [rsp+38h] [rbp-28h] BYREF
  __int64 *v21; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v22; // [rsp+48h] [rbp-18h]
  __int64 v23; // [rsp+50h] [rbp-10h]
  __int64 v24; // [rsp+58h] [rbp-8h]
  LPVOID pv; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v26; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v27; // [rsp+B8h] [rbp+58h] BYREF

  *a2 = 0LL;
  v20 = 0LL;
  v4 = sub_1802A98F4(&v20);
  if ( v4 >= 0 )
  {
    v5 = 0LL;
    v23 = 0LL;
    v6 = 0LL;
    v24 = 0LL;
    ppvOut = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 - 56), &stru_1806A6708, &stru_1806B2800, &ppvOut) >= 0 )
    {
      pv = 0LL;
      v7 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &pv);
      v8 = pv;
      if ( v7 >= 0 )
      {
        v9 = 0;
        if ( *(_DWORD *)pv )
        {
          do
          {
            sub_1802AC850(v8, *(_QWORD *)(16LL * v9 + v8[1]), 16LL * v9 + v8[1] + 8LL, &v21);
            v8 = pv;
            ++v9;
          }
          while ( v9 < *(_DWORD *)pv );
          v5 = v22;
          v6 = v21;
        }
      }
      pv = 0LL;
      CoTaskMemFree(v8);
    }
    v18 = 0LL;
    sub_180008184((__int64 *)&v18);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 - 56), &stru_1805F0340, &stru_1805F0350, &v18) >= 0 )
    {
      v26 = 0LL;
      v10 = v18;
      sub_1800CA7D0(&v26);
      if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v26) >= 0
        && (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v26 + 24LL))(v26, &pv) >= 0 )
      {
        v11 = 0;
        if ( (_DWORD)pv )
        {
          do
          {
            v27 = 0LL;
            v12 = v26;
            sub_1800CA7D0(&v27);
            if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v12 + 32LL))(
                   v12,
                   v11,
                   &unk_180608E08,
                   &v27) >= 0 )
              sub_1802AC9F0(v13, v27, &v21);
            sub_1800CA7D0(&v27);
            ++v11;
          }
          while ( v11 < (unsigned int)pv );
          v5 = v22;
          v6 = v21;
        }
      }
      sub_1800CA7D0(&v26);
    }
    v17 = 0LL;
    sub_1800CA7D0((__int64 *)&v17);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 - 56), &stru_1805EF3B8, &stru_1805EED90, &v17) >= 0 )
    {
      sub_1802ACB88(a1 - 64, v17, &v21);
      v5 = v22;
      v6 = v21;
    }
    for ( i = 0LL; i < v5; ++i )
    {
      pv = 0LL;
      sub_180008184((__int64 *)&pv);
      if ( (**(int (__fastcall ***)(__int64, _DWORD *, LPVOID *))v6[i])(v6[i], dword_1806213D0, &pv) >= 0 )
        (*(void (__fastcall **)(volatile signed __int32 *, LPVOID))(*(_QWORD *)v20 + 40LL))(v20, pv);
      sub_180008184((__int64 *)&pv);
    }
    sub_1800CA7D0((__int64 *)&v17);
    sub_180008184((__int64 *)&v18);
    sub_180008184((__int64 *)&ppvOut);
    if ( v6 )
    {
      if ( v5 )
      {
        v15 = v6;
        do
        {
          sub_180008184(v15++);
          --v5;
        }
        while ( v5 );
      }
      CoTaskMemFree(v6);
    }
    v4 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, _DWORD *, _QWORD *))v20)(v20, dword_1805EF050, a2);
  }
  sub_18012B434(&v20);
  return (unsigned int)v4;
}
