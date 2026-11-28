/*
 * XREFs of sub_1803809F0 @ 0x1803809F0
 * Callers:
 *     sub_18037A540 @ 0x18037A540 (sub_18037A540.c)
 *     sub_1803807B8 @ 0x1803807B8 (sub_1803807B8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180369830 @ 0x180369830 (sub_180369830.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_18038463C @ 0x18038463C (sub_18038463C.c)
 */

__int64 __fastcall sub_1803809F0(__int64 a1, wchar_t *a2, _DWORD *a3)
{
  int v6; // esi
  __int64 v7; // rdi
  char v8; // r13
  __int64 v9; // rbx
  int v10; // eax
  int v11; // eax
  _QWORD *v12; // rax
  __int64 v13; // rdx
  _BYTE v15[8]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h] BYREF
  __int64 v17; // [rsp+30h] [rbp-10h] BYREF
  __int64 v18; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v19; // [rsp+80h] [rbp+40h] BYREF
  unsigned int v20; // [rsp+90h] [rbp+50h] BYREF
  int v21; // [rsp+98h] [rbp+58h] BYREF

  *a3 = 0;
  v18 = 0LL;
  sub_180008184(&v18);
  v6 = sub_18037FFF0(*(_QWORD *)(a1 + 40), a2, &v18);
  if ( v6 >= 0 )
  {
    v7 = v18;
    v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v18 + 80LL))(v18, v15);
    if ( v6 >= 0 && (v15[0] & 1) == 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 912LL))(v7);
      if ( v8 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v7 + 600LL))(v7) )
        {
          *a3 |= 2u;
        }
        else
        {
          v17 = 0LL;
          sub_180008184(&v17);
          v9 = 0LL;
          v6 = -2147418113;
          v17 = 0LL;
          if ( Context )
          {
            v10 = (**(__int64 (__fastcall ***)(PVOID, _DWORD *, __int64 *))Context)(Context, dword_180621D48, &v17);
            v9 = v17;
            v6 = v10;
          }
          if ( v6 >= 0 )
          {
            v16 = 0LL;
            sub_180008184(&v16);
            v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 88LL))(v9, &v16);
            if ( v6 >= 0 )
            {
              v11 = (*(__int64 (__fastcall **)(__int64, wchar_t *, unsigned int *))(*(_QWORD *)v16 + 80LL))(
                      v16,
                      a2,
                      &v19);
              v20 = 0;
              v6 = v11;
              v21 = 0;
              if ( v11 >= 0 )
              {
                v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v16 + 288LL))(v16, v19, &v21);
                if ( v6 >= 0 )
                {
                  v6 = sub_180369830(v16, v19, &v20, 0LL);
                  if ( v6 >= 0 && v21 != v20 )
                    *a3 |= 1u;
                }
              }
            }
            sub_180008184(&v16);
          }
          sub_180008184(&v17);
        }
      }
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v7 + 888LL))(v7) )
      {
        *a3 |= 4u;
      }
      else
      {
        v12 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 872LL))(v7, &v19);
        LOBYTE(v13) = v8;
        if ( !(unsigned __int8)sub_18038463C(*v12, v13) )
          *a3 |= 8u;
      }
    }
  }
  sub_180008184(&v18);
  return (unsigned int)v6;
}
