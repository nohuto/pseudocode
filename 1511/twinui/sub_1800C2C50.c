/*
 * XREFs of sub_1800C2C50 @ 0x1800C2C50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111B70 @ 0x180111B70 (sub_180111B70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800C2C50(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r12
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v14; // r12
  int v15; // eax
  __int64 v16; // r12
  int v17; // eax
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(__int64, __int64, __int64); // rsi
  int v20; // eax
  void (__fastcall *v21)(__int64, int *); // rdi
  __int64 v23; // r9
  __int64 v24; // rdx
  void *retaddr; // [rsp+78h] [rbp+40h]
  int v26; // [rsp+80h] [rbp+48h] BYREF
  __int64 v27; // [rsp+88h] [rbp+50h] BYREF
  __int64 v28; // [rsp+90h] [rbp+58h] BYREF
  __int64 v29; // [rsp+98h] [rbp+60h] BYREF

  sub_1800CA7D0(a1 + 120);
  v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F5350,
         &stru_18060F628,
         a1 + 120,
         -2LL);
  v5 = v4;
  v6 = 0LL;
  if ( v4 < 0 )
  {
    sub_1800E45D0(retaddr, 126LL, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", (unsigned int)v4);
    return v5;
  }
  v29 = 0LL;
  sub_180008184(&v29);
  v7 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_180602598,
         &stru_180602568,
         &v29);
  v5 = v7;
  if ( v7 < 0 )
  {
    sub_1800E45D0(retaddr, 129LL, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", (unsigned int)v7);
    goto LABEL_27;
  }
  v28 = 0LL;
  sub_1800CA7D0(&v28);
  v8 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &guidService,
         &riid,
         &v28);
  v5 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0(retaddr, 132LL, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", (unsigned int)v8);
    goto LABEL_26;
  }
  v27 = 0LL;
  sub_1800CA7D0(&v27);
  v9 = (*(__int64 (__fastcall **)(__int64, const GUID *, const GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F5278,
         &stru_1805F5278,
         &v27);
  v5 = v9;
  if ( v9 < 0 )
  {
    v23 = (unsigned int)v9;
    v24 = 135LL;
  }
  else
  {
    sub_1800FCF00(a1 + 112);
    v10 = (*(__int64 (__fastcall **)(__int64, const IID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
            a2,
            &stru_1805F6B28,
            &stru_1805F6B28,
            a1 + 112);
    v5 = v10;
    if ( v10 < 0 )
    {
      v23 = (unsigned int)v10;
      v24 = 137LL;
    }
    else
    {
      sub_1800CE624(a1 + 144);
      v11 = (*(__int64 (__fastcall **)(__int64, void *, void *, __int64))(*(_QWORD *)a2 + 24LL))(
              a2,
              &unk_1805F5288,
              &unk_1805F5288,
              a1 + 144);
      v5 = v11;
      if ( v11 < 0 )
      {
        v23 = (unsigned int)v11;
        v24 = 138LL;
      }
      else
      {
        sub_1800CE624(a1 + 152);
        v12 = (*(__int64 (__fastcall **)(__int64, void *, void *, __int64))(*(_QWORD *)a2 + 24LL))(
                a2,
                &unk_1806023A0,
                &unk_1806023A0,
                a1 + 152);
        v5 = v12;
        if ( v12 < 0 )
        {
          v23 = (unsigned int)v12;
          v24 = 139LL;
        }
        else
        {
          if ( a1 != 16 )
            v6 = a1 + 72;
          v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v29 + 24LL))(v29, v6, a1 + 160);
          v5 = v13;
          if ( v13 < 0 )
          {
            v23 = (unsigned int)v13;
            v24 = 141LL;
          }
          else
          {
            if ( a1 == 16 )
              v14 = 0LL;
            else
              v14 = a1 + 64;
            v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v28 + 24LL))(v28, v14, a1 + 164);
            v5 = v15;
            if ( v15 < 0 )
            {
              v23 = (unsigned int)v15;
              v24 = 142LL;
            }
            else
            {
              if ( a1 == 16 )
                v16 = 0LL;
              else
                v16 = a1 + 80;
              v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 112) + 88LL))(
                      *(_QWORD *)(a1 + 112),
                      v16,
                      a1 + 168);
              v5 = v17;
              if ( v17 < 0 )
              {
                v23 = (unsigned int)v17;
                v24 = 143LL;
              }
              else
              {
                if ( a1 == 16 )
                  v18 = 0LL;
                else
                  v18 = a1 + 88;
                v19 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v27 + 72LL);
                if ( v19 == sub_1801119B0 )
                  v20 = sub_1801119B0(v27, v18, a1 + 172);
                else
                  v20 = v19(v27, v18, a1 + 172);
                v5 = v20;
                if ( v20 >= 0 )
                {
                  v21 = *(void (__fastcall **)(__int64, int *))(*(_QWORD *)v27 + 24LL);
                  if ( (char *)v21 == (char *)sub_180111B70 )
                    sub_180111B70(v27, &v26);
                  else
                    v21(v27, &v26);
                  *(_BYTE *)(a1 + 232) = v26 == 1;
                  v5 = 0;
                  goto LABEL_25;
                }
                v23 = (unsigned int)v20;
                v24 = 144LL;
              }
            }
          }
        }
      }
    }
  }
  sub_1800E45D0(retaddr, v24, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", v23);
LABEL_25:
  sub_1800CA7D0(&v27);
LABEL_26:
  sub_1800CA7D0(&v28);
LABEL_27:
  sub_180008184(&v29);
  return v5;
}
