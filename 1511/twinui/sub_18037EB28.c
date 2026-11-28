/*
 * XREFs of sub_18037EB28 @ 0x18037EB28
 * Callers:
 *     sub_18037A810 @ 0x18037A810 (sub_18037A810.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18037EB28(__int64 a1)
{
  unsigned int v1; // esi
  __int64 v2; // rbx
  int v3; // r14d
  int v4; // eax
  __int64 v5; // rdi
  int v6; // eax
  int v7; // ecx
  unsigned int v8; // r15d
  unsigned int i; // r14d
  __int64 v10; // rdi
  unsigned int v11; // r15d
  __int64 v13; // [rsp+50h] [rbp+30h] BYREF
  __int64 v14; // [rsp+58h] [rbp+38h] BYREF
  __int64 v15; // [rsp+60h] [rbp+40h] BYREF

  v13 = a1;
  v1 = 0;
  v15 = 0LL;
  sub_180008184(&v15);
  v2 = 0LL;
  v15 = 0LL;
  v3 = -2147418113;
  if ( Context )
  {
    v4 = (**(__int64 (__fastcall ***)(PVOID, _DWORD *, __int64 *))Context)(Context, dword_180621D48, &v15);
    v2 = v15;
    v3 = v4;
  }
  if ( v3 >= 0 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2) )
  {
    v5 = v15;
    v14 = 0LL;
    sub_180008184(&v14);
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, &v14);
    if ( v3 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, __int64 *))(*(_QWORD *)v14 + 80LL))(
             v14,
             L"Microsoft.Windows.Desktop",
             &v13);
      v7 = v13;
      if ( v6 < 0 )
        v7 = -1;
      LODWORD(v13) = v7;
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 40LL))(v14);
      for ( i = 0; i < v8; ++i )
      {
        if ( (_DWORD)v13 != i )
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v14 + 136LL))(v14, i, 0LL);
      }
      sub_180008184(&v14);
      v10 = v15;
      v13 = 0LL;
      sub_180008184(&v13);
      v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 80LL))(v10, &v13);
      if ( v3 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 40LL))(v13);
        if ( v11 )
        {
          do
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 136LL))(v13, v1++, 0LL);
          while ( v1 < v11 );
        }
      }
      sub_180008184(&v13);
    }
    sub_180008184(&v14);
  }
  sub_180008184(&v15);
  return (unsigned int)v3;
}
