/*
 * XREFs of sub_180097790 @ 0x180097790
 * Callers:
 *     sub_1800657A4 @ 0x1800657A4 (sub_1800657A4.c)
 *     sub_18008EC50 @ 0x18008EC50 (sub_18008EC50.c)
 *     sub_1801E3D80 @ 0x1801E3D80 (sub_1801E3D80.c)
 *     sub_1803EC3B0 @ 0x1803EC3B0 (sub_1803EC3B0.c)
 *     sub_1803EF7A0 @ 0x1803EF7A0 (sub_1803EF7A0.c)
 *     sub_1803F0EC0 @ 0x1803F0EC0 (sub_1803F0EC0.c)
 *     sub_1803F2F80 @ 0x1803F2F80 (sub_1803F2F80.c)
 *     sub_1803FCF60 @ 0x1803FCF60 (sub_1803FCF60.c)
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180065CE0 @ 0x180065CE0 (sub_180065CE0.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800FDB40 @ 0x1800FDB40 (sub_1800FDB40.c)
 *     sub_1800FDBD0 @ 0x1800FDBD0 (sub_1800FDBD0.c)
 *     sub_180115B30 @ 0x180115B30 (sub_180115B30.c)
 *     sub_18011F550 @ 0x18011F550 (sub_18011F550.c)
 *     sub_180126F50 @ 0x180126F50 (sub_180126F50.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180097790(volatile signed __int32 *a1, volatile signed __int32 *a2)
{
  __int64 v4; // rdi
  unsigned __int8 v5; // bp
  __int64 (__fastcall *v6)(__int64, const IID *, volatile signed __int32 **); // r14
  int v7; // r14d
  __int64 (__fastcall **v8)(__int64, const IID *, volatile signed __int32 **); // rdi
  __int64 (__fastcall *v9)(__int64, const IID *, volatile signed __int32 **); // rsi
  int v10; // esi
  volatile signed __int32 *v11; // rdi
  __int64 (__fastcall *v12)(char *); // rbx
  volatile signed __int32 *v13; // rdi
  __int64 (__fastcall *v14)(char *); // rbx
  void (__fastcall *v16)(volatile signed __int32 *); // rdi
  void (__fastcall *v17)(volatile signed __int32 *); // rdi
  __int64 (__fastcall *v18)(__int64, char); // rbx
  __int64 v19; // rax
  volatile signed __int32 *v20; // rbx
  __int64 (__fastcall *v21)(volatile signed __int32 *); // r12
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 (__fastcall *v28)(__int64, char); // rbx
  __int64 v29; // rax
  volatile signed __int32 *v30; // rbx
  __int64 (__fastcall *v31)(volatile signed __int32 *); // r12
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  int v38; // eax
  int v39; // eax
  __int64 (__fastcall *v40)(); // r12
  __int64 (__fastcall *v41)(); // r14
  volatile signed __int32 *v42; // [rsp+20h] [rbp-48h] BYREF
  volatile signed __int32 *v43; // [rsp+28h] [rbp-40h] BYREF

  if ( a1 && a2 )
  {
    if ( a1 == a2 )
      return 1;
    v4 = *(_QWORD *)a1;
    v5 = 0;
    v43 = 0LL;
    v42 = 0LL;
    v6 = *(__int64 (__fastcall **)(__int64, const IID *, volatile signed __int32 **))v4;
    if ( *(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD *))v4 == sub_180096730 )
    {
      v43 = 0LL;
      if ( sub_180095C50(&iid, &iid) )
      {
        v16 = *(void (__fastcall **)(volatile signed __int32 *))(v4 + 8);
        v43 = a1;
        v16(a1);
        v7 = 0;
      }
      else
      {
        v7 = sub_18011F550(a1 + 50, &iid, &v43);
        if ( v7 >= 0 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 8LL))(v43);
      }
    }
    else
    {
      if ( (char *)v6 == (char *)sub_1800FDBD0 )
        v38 = sub_1800FDBD0(a1, &iid, &v43);
      else
        v38 = v6((__int64)a1, &iid, &v43);
      v7 = v38;
    }
    if ( v7 < 0 )
      return v5;
    v8 = *(__int64 (__fastcall ***)(__int64, const IID *, volatile signed __int32 **))a2;
    v9 = **(__int64 (__fastcall ***)(__int64, const IID *, volatile signed __int32 **))a2;
    if ( (char *)v9 == (char *)sub_180096730 )
    {
      v42 = 0LL;
      if ( sub_180095C50(&iid, &iid) )
      {
        v17 = (void (__fastcall *)(volatile signed __int32 *))v8[1];
        v42 = a2;
        v17(a2);
        v10 = 0;
      }
      else
      {
        v10 = sub_18011F550(a2 + 50, &iid, &v42);
        if ( v10 >= 0 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 8LL))(v42);
      }
    }
    else
    {
      if ( (char *)v9 == (char *)sub_1800FDBD0 )
        v39 = sub_1800FDBD0(a2, &iid, &v42);
      else
        v39 = v9((__int64)a2, &iid, &v42);
      v10 = v39;
    }
    if ( v10 >= 0 )
    {
      v11 = v42;
      v12 = *(__int64 (__fastcall **)(char *))(*(_QWORD *)v42 + 16LL);
      if ( v12 != sub_1800964C0 )
      {
        if ( (char *)v12 == (char *)sub_1800FDB40 )
        {
          sub_1800FDB40(v42);
          goto LABEL_16;
        }
        goto LABEL_34;
      }
      if ( _InterlockedExchangeAdd(v42 + 57, 0xFFFFFFFF) == 1 )
      {
        v18 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v11 + 656LL);
        if ( v18 == sub_1800884E0 )
        {
          v19 = *((_QWORD *)v11 + 81);
          if ( v19 )
            *(_QWORD *)(v19 + 16) = 0LL;
          v20 = (volatile signed __int32 *)*((_QWORD *)v11 + 81);
          if ( v20 )
          {
            *((_QWORD *)v11 + 81) = 0LL;
            v21 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL);
            if ( v21 == sub_180063F60 )
            {
              if ( _InterlockedExchangeAdd(v20 + 3, 0xFFFFFFFF) == 1 )
              {
                v40 = *(__int64 (__fastcall **)())(*(_QWORD *)v20 + 32LL);
                if ( (char *)v40 == (char *)sub_180096360
                  || v40 == sub_180145FA0
                  || (char *)v40 == (char *)sub_18008B370 )
                {
                  *((_DWORD *)v20 + 3) = -1073741823;
                  operator delete((void *)v20);
                }
                else if ( (char *)v40 == (char *)sub_1800077E0 )
                {
                  sub_1800077E0(v20, 1);
                }
                else
                {
                  ((void (__fastcall *)(volatile signed __int32 *, __int64, __int64 (__fastcall *)(), _DWORD *(__fastcall *)(_DWORD *, char)))v40)(
                    v20,
                    1LL,
                    sub_180145FA0,
                    sub_1800077E0);
                }
                if ( qword_18075FC18 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
              }
            }
            else
            {
              ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(), _DWORD *(__fastcall *)(_DWORD *, char)))v21)(
                v20,
                sub_180063F60,
                sub_180145FA0,
                sub_1800077E0);
            }
          }
          sub_180008184((__int64 *)v11 + 76);
          sub_180008184((__int64 *)v11 + 75);
          sub_1800905C0((volatile signed __int32 **)v11 + 74, v22, v23, v24);
          sub_1800905C0((volatile signed __int32 **)v11 + 73, v25, v26, v27);
          sub_180115B30(v11 + 144);
          sub_180008184((__int64 *)v11 + 71);
          sub_180008184((__int64 *)v11 + 70);
          sub_18012DECC(v11 + 138);
          *((_DWORD *)v11 + 57) = -1073741823;
          sub_180065CE0((__int64)v11);
          operator delete((void *)v11);
        }
        else
        {
          ((void (__fastcall *)(volatile signed __int32 *, __int64, __int64 (__fastcall *)(), _DWORD *(__fastcall *)(_DWORD *, char)))v18)(
            v11,
            1LL,
            sub_180145FA0,
            sub_1800077E0);
        }
        v11 = (volatile signed __int32 *)qword_18075FC18;
        if ( qword_18075FC18 )
        {
          v12 = *(__int64 (__fastcall **)(char *))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_34:
          v12((char *)v11);
        }
      }
    }
LABEL_16:
    v13 = v43;
    v14 = *(__int64 (__fastcall **)(char *))(*(_QWORD *)v43 + 16LL);
    if ( v14 == sub_1800964C0 )
    {
      if ( _InterlockedDecrement(v43 + 57) )
        goto LABEL_18;
      v28 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v13 + 656LL);
      if ( v28 == sub_1800884E0 )
      {
        v29 = *((_QWORD *)v13 + 81);
        if ( v29 )
          *(_QWORD *)(v29 + 16) = 0LL;
        v30 = (volatile signed __int32 *)*((_QWORD *)v13 + 81);
        if ( v30 )
        {
          *((_QWORD *)v13 + 81) = 0LL;
          v31 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL);
          if ( v31 == sub_180063F60 )
          {
            if ( _InterlockedExchangeAdd(v30 + 3, 0xFFFFFFFF) == 1 )
            {
              v41 = *(__int64 (__fastcall **)())(*(_QWORD *)v30 + 32LL);
              if ( (char *)v41 == (char *)sub_180096360 || v41 == sub_180145FA0 || (char *)v41 == (char *)sub_18008B370 )
              {
                *((_DWORD *)v30 + 3) = -1073741823;
                operator delete((void *)v30);
              }
              else if ( (char *)v41 == (char *)sub_1800077E0 )
              {
                sub_1800077E0(v30, 1);
              }
              else
              {
                ((void (__fastcall *)(volatile signed __int32 *, __int64, __int64 (__fastcall *)(), _DWORD *(__fastcall *)(_DWORD *, char)))v41)(
                  v30,
                  1LL,
                  sub_180145FA0,
                  sub_1800077E0);
              }
              if ( qword_18075FC18 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
            }
          }
          else
          {
            ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(volatile signed __int32 *), __int64 (__fastcall *)(), _DWORD *(__fastcall *)(_DWORD *, char)))v31)(
              v30,
              sub_180063F60,
              sub_180145FA0,
              sub_1800077E0);
          }
        }
        sub_180008184((__int64 *)v13 + 76);
        sub_180008184((__int64 *)v13 + 75);
        sub_1800905C0((volatile signed __int32 **)v13 + 74, v32, v33, v34);
        sub_1800905C0((volatile signed __int32 **)v13 + 73, v35, v36, v37);
        sub_180115B30(v13 + 144);
        sub_180008184((__int64 *)v13 + 71);
        sub_180008184((__int64 *)v13 + 70);
        sub_18012DECC(v13 + 138);
        *((_DWORD *)v13 + 57) = -1073741823;
        sub_180065CE0((__int64)v13);
        operator delete((void *)v13);
      }
      else
      {
        ((void (__fastcall *)(volatile signed __int32 *, __int64, __int64 (__fastcall *)(), _DWORD *(__fastcall *)(_DWORD *, char)))v28)(
          v13,
          1LL,
          sub_180145FA0,
          sub_1800077E0);
      }
      v13 = (volatile signed __int32 *)qword_18075FC18;
      if ( !qword_18075FC18 )
      {
LABEL_18:
        if ( v10 < 0 || v43 != v42 )
          return v5;
        return 1;
      }
      v14 = *(__int64 (__fastcall **)(char *))(*(_QWORD *)qword_18075FC18 + 16LL);
    }
    else if ( (char *)v14 == (char *)sub_180126F50 )
    {
      sub_180126F50(v43);
      goto LABEL_18;
    }
    v14((char *)v13);
    goto LABEL_18;
  }
  return a1 == a2;
}
