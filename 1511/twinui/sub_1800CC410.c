/*
 * XREFs of sub_1800CC410 @ 0x1800CC410
 * Callers:
 *     sub_1800CC510 @ 0x1800CC510 (sub_1800CC510.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180119998 @ 0x180119998 (sub_180119998.c)
 *     sub_180140B50 @ 0x180140B50 (sub_180140B50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E60AC @ 0x1801E60AC (sub_1801E60AC.c)
 *     sub_1803D5E4C @ 0x1803D5E4C (sub_1803D5E4C.c)
 *     sub_1803E0A28 @ 0x1803E0A28 (sub_1803E0A28.c)
 *     sub_1803E1098 @ 0x1803E1098 (sub_1803E1098.c)
 *     sub_1803E327C @ 0x1803E327C (sub_1803E327C.c)
 *     sub_1803E4790 @ 0x1803E4790 (sub_1803E4790.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1800CC410(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  __int64 v4; // rdi
  unsigned int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rdi
  unsigned int v9; // r14d
  volatile signed __int32 *v10; // rdi
  __int64 v11; // r15
  __int64 v12; // rdi
  unsigned int v13; // eax
  unsigned int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rdi
  unsigned int v17; // eax
  __int64 v18; // rdx
  volatile signed __int32 *v19; // rdi
  unsigned int v20; // eax
  __int64 v21; // [rsp+38h] [rbp-49h] BYREF
  __int64 v22; // [rsp+40h] [rbp-41h] BYREF
  volatile signed __int32 *v23; // [rsp+48h] [rbp-39h] BYREF
  __int64 v24; // [rsp+50h] [rbp-31h] BYREF
  __int64 v25; // [rsp+58h] [rbp-29h] BYREF
  __int64 v26; // [rsp+60h] [rbp-21h] BYREF
  __int64 v27; // [rsp+68h] [rbp-19h] BYREF
  char v28[8]; // [rsp+70h] [rbp-11h] BYREF
  _BYTE v29[16]; // [rsp+78h] [rbp-9h] BYREF
  __int128 v30; // [rsp+88h] [rbp+7h]
  __int128 v31; // [rsp+98h] [rbp+17h] BYREF
  __int64 v32; // [rsp+A8h] [rbp+27h]
  void *retaddr; // [rsp+E0h] [rbp+5Fh]
  unsigned int v34; // [rsp+F0h] [rbp+6Fh] BYREF
  int v35; // [rsp+F8h] [rbp+77h] BYREF
  int v36; // [rsp+100h] [rbp+7Fh] BYREF

  v32 = -2LL;
  v23 = 0LL;
  v25 = 0LL;
  sub_180008184(&v25);
  if ( (int)(**a2)(a2, &unk_1805F2D60, &v25) < 0 )
  {
    sub_1803E327C(a1);
    sub_180008184(&v25);
    v6 = (**a2)(a2, &unk_1805F2D60, &v25);
    v7 = 765LL;
LABEL_9:
    sub_1801E60AC(retaddr, v7, "shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v6);
    goto LABEL_5;
  }
  v4 = v25;
  sub_18008C238(&v23);
  if ( (*(int (__fastcall **)(__int64, _QWORD, volatile signed __int32 **))(*(_QWORD *)v4 + 24LL))(
         v4,
         *(_QWORD *)(a1 + 136),
         &v23) < 0 )
  {
    sub_1803E327C(a1);
    v8 = v25;
    sub_18008C238(&v23);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, volatile signed __int32 **))(*(_QWORD *)v8 + 24LL))(
           v8,
           *(_QWORD *)(a1 + 136),
           &v23);
    v7 = 769LL;
    goto LABEL_9;
  }
  if ( (*(int (__fastcall **)(volatile signed __int32 *, unsigned int *))(*(_QWORD *)v23 + 24LL))(v23, &v34) < 0 )
  {
    sub_1803E327C(a1);
    v6 = (*(__int64 (__fastcall **)(volatile signed __int32 *, unsigned int *))(*(_QWORD *)v23 + 24LL))(v23, &v34);
    v7 = 772LL;
    goto LABEL_9;
  }
  if ( v34 )
  {
    *(_DWORD *)(a1 + 240) = 1;
    v9 = 0;
    while ( 1 )
    {
      v21 = 0LL;
      v10 = v23;
      sub_1800CA7D0(&v21);
      if ( (*(int (__fastcall **)(volatile signed __int32 *, _QWORD, void *, __int64 *))(*(_QWORD *)v10 + 32LL))(
             v10,
             v9,
             &unk_18060E218,
             &v21) < 0 )
        break;
      v27 = 0LL;
      sub_1803D5E4C(&v27, &v21);
      v24 = 0LL;
      if ( (int)sub_180140B50(&v21, &v24) < 0 )
      {
        sub_1803E327C(a1);
        v17 = sub_180140B50(&v21, &v24);
        v18 = 793LL;
        goto LABEL_31;
      }
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 48LL))(v24, &v36) < 0 )
      {
        sub_1803E327C(a1);
        v17 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 48LL))(v24, &v36);
        v18 = 796LL;
LABEL_31:
        sub_1801E60AC(retaddr, v18, "shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v17);
        goto LABEL_32;
      }
      v11 = v36;
      v22 = 0LL;
      v12 = *(_QWORD *)(a1 + 144);
      sub_180008184(&v22);
      if ( (*(int (__fastcall **)(__int64, __int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)v12 + 88LL))(
             v12,
             v11,
             &stru_1805F6A78,
             &stru_1805F6A88,
             &v22) < 0 )
      {
        sub_1803E327C(a1);
        v16 = *(_QWORD *)(a1 + 144);
        sub_180008184(&v22);
        v14 = (*(__int64 (__fastcall **)(__int64, __int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)v16 + 88LL))(
                v16,
                v11,
                &stru_1805F6A78,
                &stru_1805F6A88,
                &v22);
        v15 = 806LL;
        goto LABEL_27;
      }
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v22 + 48LL))(v22, &v35) < 0 )
      {
        sub_1803E327C(a1);
        v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v22 + 48LL))(v22, &v35);
        v15 = 811LL;
        goto LABEL_27;
      }
      if ( v35 )
      {
        if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v22 + 24LL))(v22, v28) < 0 )
        {
          sub_1803E327C(a1);
          v14 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v22 + 24LL))(v22, v28);
          v15 = 816LL;
LABEL_27:
          sub_1801E60AC(retaddr, v15, "shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v14);
LABEL_28:
          sub_180008184(&v22);
LABEL_32:
          sub_180008184(&v24);
          sub_1803E1098(&v27);
          goto LABEL_34;
        }
        *(_QWORD *)&v30 = sub_1803E3D80;
        DWORD2(v30) = 0;
        v31 = v30;
        sub_1803E0A28(&v26, a1, &v31);
        if ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v24 + 64LL))(v24, v26, v29) < 0 )
        {
          sub_1803E327C(a1);
          v13 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v24 + 64LL))(v24, v26, v29);
          sub_1801E60AC(retaddr, 825LL, "shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v13);
          sub_180119998(&v26);
          goto LABEL_28;
        }
        sub_1803E4790(a1 + 216, &v27);
        sub_180119998(&v26);
      }
      else
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 120LL))(v21, 0LL);
      }
      sub_180008184(&v22);
      sub_180008184(&v24);
      sub_1803E1098(&v27);
      sub_1800CA7D0(&v21);
      if ( ++v9 >= v34 )
        goto LABEL_5;
    }
    sub_1803E327C(a1);
    v19 = v23;
    sub_1800CA7D0(&v21);
    v20 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, void *, __int64 *))(*(_QWORD *)v19 + 32LL))(
            v19,
            v9,
            &unk_18060E218,
            &v21);
    sub_1801E60AC(retaddr, 785LL, "shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v20);
LABEL_34:
    sub_1800CA7D0(&v21);
  }
LABEL_5:
  sub_180008184(&v25);
  sub_18008C238(&v23);
  return 0LL;
}
