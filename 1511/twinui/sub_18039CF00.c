/*
 * XREFs of sub_18039CF00 @ 0x18039CF00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180398428 @ 0x180398428 (sub_180398428.c)
 *     sub_18039A90C @ 0x18039A90C (sub_18039A90C.c)
 *     sub_18039D908 @ 0x18039D908 (sub_18039D908.c)
 *     sub_18039DF90 @ 0x18039DF90 (sub_18039DF90.c)
 *     sub_1803A1A10 @ 0x1803A1A10 (sub_1803A1A10.c)
 *     sub_1803A1E88 @ 0x1803A1E88 (sub_1803A1E88.c)
 *     sub_1803A1FB4 @ 0x1803A1FB4 (sub_1803A1FB4.c)
 *     sub_1803AAE18 @ 0x1803AAE18 (sub_1803AAE18.c)
 *     sub_1803AC1BC @ 0x1803AC1BC (sub_1803AC1BC.c)
 */

__int64 __fastcall sub_18039CF00(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, _DWORD *, __int64 *),
        int a3,
        int a4,
        __int64 a5)
{
  __int64 (__fastcall **v5)(_QWORD, _DWORD *, __int64 *); // rax
  int v8; // r12d
  int v9; // ebx
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rsi
  char v13; // al
  __int64 v14; // r15
  __int64 *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // r8d
  int v19; // ecx
  int v20; // r9d
  __int64 v21; // rcx
  int v22; // eax
  __int128 v23; // xmm0
  __int64 v24; // rcx
  __int64 v25; // rcx
  char v26; // al
  __int64 v27; // rcx
  int v28; // eax
  int v30; // [rsp+20h] [rbp-C1h]
  __int64 v31; // [rsp+30h] [rbp-B1h] BYREF
  int v32; // [rsp+38h] [rbp-A9h] BYREF
  int v33; // [rsp+3Ch] [rbp-A5h] BYREF
  __int128 v34; // [rsp+40h] [rbp-A1h]
  __int128 v35; // [rsp+50h] [rbp-91h] BYREF
  int v36; // [rsp+60h] [rbp-81h]
  unsigned int v37; // [rsp+68h] [rbp-79h]
  int v38; // [rsp+6Ch] [rbp-75h]
  __int64 v39; // [rsp+70h] [rbp-71h]
  __int64 v40; // [rsp+78h] [rbp-69h]
  _BYTE v41[8]; // [rsp+80h] [rbp-61h] BYREF
  __int128 v42; // [rsp+88h] [rbp-59h]
  int v43; // [rsp+140h] [rbp+5Fh] BYREF
  int v44; // [rsp+148h] [rbp+67h] BYREF
  int v45; // [rsp+158h] [rbp+77h]

  v45 = a4;
  v5 = *a2;
  v8 = (int)a2;
  v31 = 0LL;
  v9 = (*v5)(a2, dword_1806219A8, &v31);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v31 + 64LL))(v31, a1 + 488);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v31 + 80LL))(v31, &v43);
      if ( v9 >= 0 )
      {
        v10 = v31;
        *(_BYTE *)(a1 + 428) = (v43 & 0x80u) != 0;
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 176LL))(v10, &v44);
        if ( v44 )
        {
          if ( v44 == *(_DWORD *)(a1 + 400) && !*(_DWORD *)(a1 + 464) )
          {
            v11 = *(_QWORD *)(a1 + 368);
            if ( v11 )
            {
              (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)v11 + 176LL))(*(_QWORD *)(a1 + 368), &v33);
              if ( !v33 )
                *(_DWORD *)(a1 + 400) = 0;
            }
          }
        }
        v12 = a1 - 368;
        v13 = sub_1803A1FB4((int)a1 - 368, v31, v43, *(_DWORD *)(a1 + 400), 0LL);
        v14 = a5;
        if ( v13 )
        {
          if ( *(_DWORD *)(a1 + 464) )
          {
            sub_180008134((__int64 *)(a1 + 384), v31);
            v15 = (__int64 *)(a1 + 392);
          }
          else
          {
            sub_180008134((__int64 *)(a1 + 368), v31);
            v15 = (__int64 *)(a1 + 376);
          }
          sub_180008134(v15, v14);
        }
        else if ( (v43 & 0x48) == 0 )
        {
          if ( (v43 & 2) != 0 )
            *(_DWORD *)(a1 + 400) = v44;
          if ( !*(_DWORD *)(a1 + 464) )
          {
            sub_180008184((__int64 *)(a1 + 368));
            sub_180008184((__int64 *)(a1 + 376));
          }
          sub_180008184((__int64 *)(a1 + 384));
          sub_180008184((__int64 *)(a1 + 392));
        }
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v31 + 144LL))(v31, &v32);
        if ( (unsigned __int8)sub_18039D908(v16, v31, v17, *(unsigned int *)(a1 + 416)) )
        {
          if ( *(_BYTE *)(a1 + 426) )
          {
            sub_180008134((__int64 *)(a1 + 408), v31);
          }
          else
          {
            *(_DWORD *)(a1 + 416) = v32;
            *(_BYTE *)(a1 + 426) = 1;
          }
          v18 = v43;
        }
        else
        {
          *(_BYTE *)(a1 + 426) = 1;
          sub_180008184((__int64 *)(a1 + 408));
          v18 = v43;
          if ( (v43 & 0x100) != 0 || !v32 )
            *(_DWORD *)(a1 + 416) = 0;
        }
        v19 = a1 - 368;
        v20 = *(_DWORD *)(a1 + 400);
        if ( *(_BYTE *)(a1 + 427) )
        {
          if ( !(unsigned __int8)sub_1803A1FB4(v19, v31, v18, v20, 0LL) && !v44 )
            *(_BYTE *)(a1 + 427) = 0;
        }
        else if ( (unsigned __int8)sub_1803A1FB4(v19, v31, v18, v20, 0LL) )
        {
          *(_BYTE *)(a1 + 427) = 1;
        }
        v9 = sub_1803A1A10(a1, v8, a3, v45, v14);
        if ( v9 >= 0 )
        {
          v36 = 0;
          v38 = 0xFFFFFF;
          v35 = 0LL;
          v39 = 0xFFFFFFLL;
          v37 = 100;
          v40 = 0LL;
          if ( (int)sub_1803AAE18(v31, &v35) >= 0 && (int)sub_1803A1E88(v21, v31, &v35, v41) >= 0 )
          {
            v22 = sub_180398428(v36, *(_DWORD *)(a1 + 80), v37, a3, v30);
            v34 = v42;
            v23 = v42;
            v24 = *(_QWORD *)(a1 + 344);
            *(_DWORD *)(a1 + 600) = v22;
            *(_OWORD *)(a1 + 584) = v23;
            if ( v24 )
              sub_1803AC1BC(v24, a1 + 584);
            v25 = *(_QWORD *)(a1 + 328);
            if ( v25 )
              sub_1803AC1BC(v25, a1 + 584);
            v26 = (unsigned int)(HIDWORD(v40) - 1) <= 1;
            if ( v26 != *(_BYTE *)(v12 + 802) )
            {
              *(_BYTE *)(v12 + 802) = v26;
              sub_18039DF90(a1 - 368);
            }
          }
          sub_18039A90C((LPVOID *)&v35);
        }
      }
    }
  }
  v27 = *(_QWORD *)(a1 + 104);
  v28 = *(_DWORD *)(a1 + 80);
  *(_BYTE *)(a1 + 425) = 0;
  *(_DWORD *)(v27 + 28) = v28;
  sub_180008184(&v31);
  return (unsigned int)v9;
}
