/*
 * XREFs of sub_1802033E8 @ 0x1802033E8
 * Callers:
 *     sub_1800395A0 @ 0x1800395A0 (sub_1800395A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001BB58 @ 0x18001BB58 (sub_18001BB58.c)
 *     sub_180039784 @ 0x180039784 (sub_180039784.c)
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802020F4 @ 0x1802020F4 (sub_1802020F4.c)
 *     sub_1802039C0 @ 0x1802039C0 (sub_1802039C0.c)
 *     sub_180203A3C @ 0x180203A3C (sub_180203A3C.c)
 */

__int64 __fastcall sub_1802033E8(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  tagRECT v7; // xmm0
  int *v8; // r15
  bool v9; // zf
  int v10; // r13d
  tagRECT *v11; // r14
  unsigned int v12; // esi
  int v13; // eax
  int v14; // ecx
  int v15; // eax
  __int64 v16; // rcx
  __int128 v17; // xmm1
  _DWORD *v18; // rdx
  int v19; // edx
  tagRECT v20; // xmm0
  __int128 v21; // xmm1
  int v22; // eax
  char v23; // dl
  int *v24; // r12
  LANGID ThreadUILanguage; // ax
  bool v26; // al
  int v27; // eax
  int v28; // eax
  __int128 v29; // xmm0
  tagRECT v30; // xmm1
  __int64 v31; // rax
  char v32; // bl
  int v33; // eax
  __int64 v34; // rcx
  int v35; // eax
  tagRECT *v36; // r15
  HMONITOR v37; // r12
  HMONITOR v38; // rax
  tagRECT v39; // xmm0
  int v40; // r8d
  _DWORD *v41; // rdx
  tagRECT v42; // xmm0
  int v43; // eax
  char v45; // [rsp+30h] [rbp-40h]
  char v46; // [rsp+31h] [rbp-3Fh] BYREF
  char v47[6]; // [rsp+32h] [rbp-3Eh] BYREF
  __int64 v48; // [rsp+38h] [rbp-38h] BYREF
  RECT rc; // [rsp+40h] [rbp-30h] BYREF
  tagRECT rcDst; // [rsp+50h] [rbp-20h] BYREF

  v48 = 0LL;
  *(_QWORD *)&rc.left = a3;
  sub_180008184(&v48);
  if ( (*(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &unk_1805F0E38, &v48) >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 96LL))(a2);
    v7 = *(tagRECT *)(a1 + 164);
    v8 = (int *)(a1 + 64);
    v9 = a3 == 0;
    v10 = v6;
    v11 = (tagRECT *)(a1 + 80);
    *(tagRECT *)(a1 + 64) = v7;
    v12 = 696614912;
    if ( !v9 )
      v7 = *(tagRECT *)(a1 + 228);
    v13 = *v8;
    v14 = -*(_DWORD *)(a1 + 68);
    *v11 = v7;
    *(_DWORD *)(a1 + 76) += v14;
    v15 = -v13;
    *(_DWORD *)(a1 + 68) += v14;
    *v8 += v15;
    *(_DWORD *)(a1 + 72) += v15;
    sub_1802020F4((_DWORD *)(a1 + 64), (_DWORD *)(a1 + 80));
    if ( v10 == 7 )
    {
      v16 = 71LL;
      v12 = 697663488;
      *(_DWORD *)(a1 + 32) = 71;
      goto LABEL_76;
    }
    if ( v10 == 8 )
    {
      v32 = 1;
      v33 = 72;
    }
    else
    {
      if ( v10 != 9 )
      {
        if ( v10 == 2 )
        {
          v28 = 45;
        }
        else
        {
          if ( v10 != 10 )
          {
            if ( *(_DWORD *)(a1 + 264) == 6 )
            {
              v17 = *(_OWORD *)(a1 + 180);
              v18 = (_DWORD *)(a1 + 112);
              *(_DWORD *)(a1 + 32) = 44;
              *(_OWORD *)(a1 + 112) = v17;
LABEL_15:
              *(_OWORD *)(a1 + 96) = *(_OWORD *)v8;
              sub_1802020F4((_DWORD *)(a1 + 96), v18);
              goto LABEL_76;
            }
            if ( sub_180039784(a1) && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 88LL))(a2) )
            {
              *(_DWORD *)(a1 + 32) = 35;
              sub_1802039C0(a1 + 180, a1 + 80, a1 + 112);
              v18 = (_DWORD *)(a1 + 112);
              goto LABEL_15;
            }
            if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 80LL))(a2)
              && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 88LL))(a2) )
            {
              if ( sub_1801380D4((_DWORD *)(a1 + 164), (_DWORD *)(a1 + 180)) || (v45 = 0, *(_QWORD *)&rc.left) )
                v45 = 1;
              v47[0] = 1;
              v46 = 1;
              sub_180203A3C(a1 + 164, v19, a1 + 96, a1 + 112, (__int64)v47, (__int64)&v46);
              if ( !v47[0] )
                v12 = 696549376;
              if ( !v46 )
                v12 &= ~0x8000u;
              if ( v45 )
              {
                v20 = *(tagRECT *)(a1 + 112);
                v21 = *(_OWORD *)(a1 + 96);
                *(_DWORD *)(a1 + 32) = 28;
                *v11 = v20;
                *(_OWORD *)v8 = v21;
                if ( sub_1801380D4((_DWORD *)(a1 + 164), (_DWORD *)(a1 + 180)) )
                  v12 = v12 & 0xDFDFFFFF | 0x200000;
              }
              else
              {
                *(_DWORD *)(a1 + 32) = 23;
              }
              goto LABEL_76;
            }
            if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 80LL))(a2)
              || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 88LL))(a2) )
            {
LABEL_76:
              *(_DWORD *)(a1 + 36) = sub_18001BB58(v16, *(HWND *)(a1 + 48), 0, v12);
              return sub_180008184(&v48);
            }
            *(_QWORD *)&rcDst.left = 0LL;
            *(_QWORD *)&rcDst.right = 0LL;
            if ( *(_DWORD *)(a1 + 264) == 1 && !IntersectRect(&rcDst, (const RECT *)(a1 + 80), (const RECT *)(a1 + 128)) )
            {
              *(_DWORD *)(a1 + 32) = 43;
              v12 = 671449088;
              SetRectEmpty((LPRECT)(a1 + 64));
              SetRectEmpty((LPRECT)(a1 + 80));
              SetRectEmpty((LPRECT)(a1 + 96));
              SetRectEmpty((LPRECT)(a1 + 112));
              goto LABEL_76;
            }
            if ( (unsigned int)(v10 - 3) <= 1 || (*(_BYTE *)(a1 + 152) & 0x18) != 0 )
            {
              v23 = 1;
              if ( (*(_DWORD *)(a1 + 152) & 1) != 0 )
              {
                *(_DWORD *)(a1 + 32) = 7;
                goto LABEL_43;
              }
              v22 = (2 * (*(_DWORD *)(a1 + 152) & 4)) | 0x17;
            }
            else
            {
              v22 = 20;
              v23 = 0;
              if ( *(_DWORD *)(a1 + 148) == 3 )
                v22 = 28;
            }
            *(_DWORD *)(a1 + 32) = v22;
LABEL_43:
            v24 = (int *)(a1 + 112);
            *(tagRECT *)(a1 + 112) = *v11;
            if ( !v23 )
              goto LABEL_52;
            ThreadUILanguage = GetThreadUILanguage();
            v26 = (unsigned int)sub_18005CB94(ThreadUILanguage) != 0;
            if ( v10 != 3 )
            {
              if ( v10 == 4 )
                goto LABEL_50;
              v12 = 696516608;
            }
            if ( (unsigned int)(v10 - 3) <= 1 || !v26 )
            {
              v27 = v11->left + *(_DWORD *)(a1 + 128) - *(_DWORD *)(a1 + 88);
LABEL_51:
              *v24 = v27;
              *(_DWORD *)(a1 + 120) = *v24 + *(_DWORD *)(a1 + 88) - *(_DWORD *)(a1 + 80);
LABEL_52:
              *(_OWORD *)(a1 + 96) = *(_OWORD *)v8;
              sub_1802020F4((_DWORD *)(a1 + 96), (_DWORD *)(a1 + 112));
              if ( *(_DWORD *)(a1 + 264) )
                v12 &= ~0x20000000u;
              goto LABEL_76;
            }
LABEL_50:
            v27 = *(_DWORD *)(a1 + 136);
            goto LABEL_51;
          }
          v28 = 84;
        }
        v29 = *(_OWORD *)v8;
        *(_DWORD *)(a1 + 32) = v28;
        v30 = *v11;
        v31 = *(_QWORD *)(a1 + 272);
        *(_OWORD *)(a1 + 96) = v29;
        *(tagRECT *)(a1 + 112) = v30;
        if ( v31 )
        {
          *(_QWORD *)(a1 + 56) = v31;
          *(_DWORD *)(a1 + 40) = 0x4000;
        }
        goto LABEL_76;
      }
      v32 = 0;
      v33 = 73;
    }
    v34 = *(_QWORD *)(a1 + 48);
    *(_DWORD *)(a1 + 32) = v33;
    v35 = 696614912;
    if ( v32 )
      v35 = 697663488;
    v12 = v35;
    if ( !(unsigned int)GetWindowMinimizeRect(v34, &rc) || IsRectEmpty(&rc) )
    {
      v43 = 4095;
      v16 = 71LL;
      if ( v10 == 8 )
        v43 = 71;
      *(_DWORD *)(a1 + 32) = v43;
    }
    else
    {
      *(_OWORD *)(a1 + 96) = *(_OWORD *)v8;
      v36 = (tagRECT *)(a1 + 180);
      v37 = MonitorFromRect(&rc, 0);
      v38 = MonitorFromRect((LPCRECT)(a1 + 180), 0);
      if ( v32 || v38 && v38 == v37 )
      {
        v40 = (int)(float)((float)(rc.right - rc.left) * 0.60000002);
        v41 = (_DWORD *)(a1 + 180);
        rcDst.top = rc.top - v40 * (rc.bottom - rc.top) / (rc.right - rc.left);
        rcDst.bottom = rc.top;
        rcDst.left = (int)(float)((float)((float)v40 * 0.30000001) + (float)rc.left);
        rcDst.right = v40 + rcDst.left;
        if ( v32 )
          v41 = (_DWORD *)(a1 + 164);
        sub_1802020F4(&rcDst, v41);
        v42 = rcDst;
        if ( !v32 )
        {
          *v11 = rcDst;
          v42 = *v36;
        }
        *(tagRECT *)(a1 + 112) = v42;
      }
      else
      {
        v39 = *v36;
        *(_DWORD *)(a1 + 32) = 74;
        *(tagRECT *)(a1 + 112) = v39;
        *v11 = v39;
      }
    }
    goto LABEL_76;
  }
  return sub_180008184(&v48);
}
