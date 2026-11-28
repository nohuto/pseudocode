/*
 * XREFs of sub_180103ACC @ 0x180103ACC
 * Callers:
 *     sub_1801038E0 @ 0x1801038E0 (sub_1801038E0.c)
 * Callees:
 *     sub_18009CA80 @ 0x18009CA80 (sub_18009CA80.c)
 *     sub_18009CB40 @ 0x18009CB40 (sub_18009CB40.c)
 *     sub_18009CCD0 @ 0x18009CCD0 (sub_18009CCD0.c)
 *     sub_18009D060 @ 0x18009D060 (sub_18009D060.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180103E70 @ 0x180103E70 (sub_180103E70.c)
 *     sub_180103F60 @ 0x180103F60 (sub_180103F60.c)
 *     sub_180103F90 @ 0x180103F90 (sub_180103F90.c)
 *     sub_180104010 @ 0x180104010 (sub_180104010.c)
 *     sub_1801040C0 @ 0x1801040C0 (sub_1801040C0.c)
 *     sub_1801041F0 @ 0x1801041F0 (sub_1801041F0.c)
 *     sub_1801043D0 @ 0x1801043D0 (sub_1801043D0.c)
 *     sub_180104F08 @ 0x180104F08 (sub_180104F08.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180103ACC(int a1, __int64 *a2)
{
  __int64 (__fastcall *v4)(__int64 *, RECT *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  bool v7; // r13
  bool v8; // r15
  __int64 (__fastcall *v9)(__int64 *); // rbx
  __int64 v10; // rax
  unsigned __int64 v11; // r12
  unsigned __int64 i; // r14
  __int64 v13; // rax
  __int64 (__fastcall *v14)(__int64 *, unsigned __int64, __int64 *); // rbx
  int v15; // eax
  __int64 (__fastcall *v16)(__int64, __int64 *); // rdi
  int v17; // eax
  __int64 v18; // r8
  void (__fastcall *v19)(__int64, int *); // rdi
  unsigned int j; // edi
  __int64 (__fastcall *v21)(__int64, _QWORD, unsigned int *); // r14
  int v22; // eax
  __int64 (__fastcall *v23)(__int64 *, _QWORD, RECT *); // rbx
  int v24; // eax
  char v25; // di
  char (__fastcall *v26)(__int64, RECT *, char); // r14
  char v27; // al
  __int64 (__fastcall *v28)(__int64); // rdi
  void (__fastcall *v29)(__int64, tagRECT *); // rdi
  int v30; // eax
  int v31; // edx
  int v32; // ecx
  __int64 v33; // rbx
  void (__fastcall *v34)(__int64); // rdi
  __int64 v35; // rdi
  int v37; // eax
  int v38; // eax
  __int64 v39; // [rsp+68h] [rbp-39h] BYREF
  int v40; // [rsp+70h] [rbp-31h] BYREF
  unsigned int v41; // [rsp+74h] [rbp-2Dh] BYREF
  __int64 v42; // [rsp+78h] [rbp-29h] BYREF
  int v43; // [rsp+80h] [rbp-21h]
  __int64 v44; // [rsp+88h] [rbp-19h]
  tagRECT rcDst; // [rsp+90h] [rbp-11h] BYREF
  tagRECT v46; // [rsp+A0h] [rbp-1h] BYREF
  RECT rc; // [rsp+B0h] [rbp+Fh] BYREF
  RECT rcSrc; // [rsp+C0h] [rbp+1Fh] BYREF

  v43 = a1;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18060AA98);
  v4 = *(__int64 (__fastcall **)(__int64 *, RECT *))(*a2 + 72);
  if ( (char *)v4 == (char *)sub_1801041F0 )
    v5 = sub_1801041F0(a2, &rcSrc);
  else
    v5 = v4(a2, &rcSrc);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = a1 == 0;
    v8 = a1 == 0;
    v9 = *(__int64 (__fastcall **)(__int64 *))(*a2 + 88);
    if ( (char *)v9 == (char *)sub_1801040C0 )
      v10 = sub_1801040C0(a2);
    else
      v10 = v9(a2);
    v11 = 0LL;
    v44 = v10;
    for ( i = v10; v11 < i; ++v11 )
    {
      v13 = *a2;
      v39 = 0LL;
      v14 = *(__int64 (__fastcall **)(__int64 *, unsigned __int64, __int64 *))(v13 + 96);
      if ( (char *)v14 == (char *)sub_180104010 )
        v15 = sub_180104010(a2, v11, &v39);
      else
        v15 = v14(a2, v11, &v39);
      if ( v15 >= 0 )
      {
        if ( v8 || (v37 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v39 + 96LL))(v39), v37 == v43) )
        {
          v8 = 1;
          CopyRect(&rcDst, &rcSrc);
          v42 = 0LL;
          v16 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v39 + 64LL);
          if ( v16 == sub_18009CA80 )
            v17 = sub_18009CA80(v39, &v42);
          else
            v17 = v16(v39, &v42);
          if ( v17 >= 0 )
          {
            v19 = *(void (__fastcall **)(__int64, int *))(*(_QWORD *)v42 + 24LL);
            if ( (char *)v19 == (char *)sub_180103F90 )
              sub_180103F90(v42, &v40);
            else
              v19(v42, &v40);
            for ( j = 0; (int)j < v40; ++j )
            {
              v21 = *(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v42 + 32LL);
              if ( (char *)v21 == (char *)sub_180103F60 )
                v22 = sub_180103F60(v42, j, &v41);
              else
                v22 = v21(v42, j, &v41);
              if ( v22 >= 0 )
              {
                v23 = *(__int64 (__fastcall **)(__int64 *, _QWORD, RECT *))(*a2 + 64);
                v24 = (char *)v23 == (char *)sub_1801043D0 ? sub_1801043D0(a2, v41, &rc) : v23(a2, v41, &rc);
                if ( v24 >= 0 && !IsRectEmpty(&rc) )
                  IntersectRect(&rcDst, &rcDst, &rc);
              }
            }
          }
          v25 = 1;
          if ( !v7 )
          {
            v38 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v39 + 96LL))(v39);
            if ( v38 != v43 )
              v25 = 0;
          }
          v26 = *(char (__fastcall **)(__int64, RECT *, char))(*(_QWORD *)v39 + 40LL);
          if ( v26 == sub_18009CCD0 )
          {
            v27 = sub_18009CCD0(v39, &rcDst, v25);
          }
          else
          {
            LOBYTE(v18) = v25;
            v27 = v26(v39, &rcDst, v18);
          }
          if ( (v27 || v7) && !IsRectEmpty(&rcSrc) )
          {
            v28 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v39 + 88LL);
            if ( v28 == sub_18009CB40 )
              sub_18009CB40(v39);
            else
              v28(v39);
          }
          v29 = *(void (__fastcall **)(__int64, tagRECT *))(*(_QWORD *)v39 + 56LL);
          if ( v29 == sub_18009D060 )
            sub_18009D060(v39, &v46);
          else
            v29(v39, &v46);
          if ( (qword_18075F640 & 8) != 0 )
          {
            v30 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v39 + 96LL))(v39);
            sub_180104F08(
              v32,
              v31,
              v30,
              rcDst.left,
              rcDst.top,
              rcDst.right,
              rcDst.bottom,
              v46.left,
              v46.top,
              v46.right,
              v46.bottom);
          }
          v33 = v42;
          if ( v42 )
          {
            v42 = 0LL;
            v34 = *(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL);
            if ( (char *)v34 == (char *)sub_180103E70 )
              sub_180103E70(v33);
            else
              v34(v33);
          }
          i = v44;
        }
        else
        {
          v8 = 0;
        }
      }
      v35 = v39;
      if ( v39 )
      {
        v39 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
      }
    }
    v6 = !v8 ? 0x80070057 : 0;
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18060AA88);
  return v6;
}
