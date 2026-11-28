/*
 * XREFs of sub_1803B6AA0 @ 0x1803B6AA0
 * Callers:
 *     sub_1803B6990 @ 0x1803B6990 (sub_1803B6990.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803B6708 @ 0x1803B6708 (sub_1803B6708.c)
 *     sub_1803B6FEC @ 0x1803B6FEC (sub_1803B6FEC.c)
 *     sub_1803B704C @ 0x1803B704C (sub_1803B704C.c)
 *     sub_1803B72CC @ 0x1803B72CC (sub_1803B72CC.c)
 *     sub_1803B75F4 @ 0x1803B75F4 (sub_1803B75F4.c)
 *     sub_1803B7C20 @ 0x1803B7C20 (sub_1803B7C20.c)
 */

__int64 __fastcall sub_1803B6AA0(__int64 *a1, DirectUI::Element *a2, __int64 a3, int a4)
{
  __int64 v4; // rax
  char v6; // r13
  int v9; // edi
  char v10; // bl
  char v11; // r14
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  unsigned int v16; // r12d
  unsigned int v17; // r14d
  int v18; // ebx
  int v19; // eax
  DirectUI::Element *v20; // rbx
  int v21; // eax
  unsigned int v22; // eax
  int v23; // eax
  char v25; // [rsp+40h] [rbp-40h]
  unsigned int v26; // [rsp+44h] [rbp-3Ch] BYREF
  __int64 v27; // [rsp+48h] [rbp-38h] BYREF
  DirectUI::Element *v28; // [rsp+50h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  __int64 v30; // [rsp+60h] [rbp-20h] BYREF
  DirectUI::Element *Descendent; // [rsp+68h] [rbp-18h]
  DirectUI::Element *v32; // [rsp+70h] [rbp-10h]
  DirectUI::Element *v33; // [rsp+78h] [rbp-8h]
  int v34; // [rsp+C0h] [rbp+40h] BYREF
  DirectUI::Element *v35; // [rsp+C8h] [rbp+48h]
  int v36; // [rsp+D8h] [rbp+58h]

  v36 = a4;
  v35 = a2;
  v4 = *a1;
  v6 = 0;
  v26 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v4 + 64))(a1, &v26);
  if ( v9 >= 0 && v26 )
  {
    v30 = 0LL;
    v9 = DWriteCreateFactory(0LL, &unk_1806C34F0, &v30);
    if ( v9 >= 0 )
    {
      v10 = 0;
      v25 = 0;
      LOBYTE(v34) = 0;
      v11 = 0;
      v12 = StrToID(L"Headlines");
      Descendent = DirectUI::Element::FindDescendent(a2, v12);
      v13 = StrToID(L"BlockTextFields");
      v33 = DirectUI::Element::FindDescendent(a2, v13);
      v14 = StrToID(L"TextFields");
      v15 = DirectUI::Element::FindDescendent(a2, v14);
      v16 = 0;
      v32 = v15;
      if ( v26 )
      {
        while ( 1 )
        {
          if ( v9 < 0 )
            goto LABEL_44;
          v28 = 0LL;
          v27 = 0LL;
          v17 = 3;
          sub_180008184(&v27);
          v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(*a1 + 80))(a1, v16, &v27);
          if ( v9 >= 0 )
          {
            v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 24LL))(v27);
            if ( (int)sub_1803B704C((_DWORD)v32, v18, 0, a3, (__int64)&v28) < 0 )
            {
              if ( (int)sub_1803B704C((_DWORD)Descendent, v18, 0, a3, (__int64)&v28) < 0 )
              {
                v9 = sub_1803B704C((_DWORD)v33, v18, (unsigned int)L"TextFields", a3, (__int64)&v28);
                if ( v9 < 0 )
                {
                  if ( (*(_BYTE *)(a3 + 8) & 1) == 0 )
                    v9 = 0;
                  goto LABEL_26;
                }
                v17 = 4;
              }
              else
              {
                v17 = 2;
              }
            }
            if ( (*(_BYTE *)(a3 + 8) & 4) != 0 )
            {
              pv = 0LL;
              CoTaskMemFree(0LL);
              v19 = (*(__int64 (__fastcall **)(__int64 *, LPVOID *))(*a1 + 40))(a1, &pv);
              v20 = v28;
              v9 = v19;
              if ( v19 >= 0 )
              {
                v21 = sub_1803B6FEC(pv);
                v9 = DirectUI::Element::SetDirection(v35, v21);
                if ( v9 >= 0 )
                {
                  v22 = sub_1803B72CC(v17, a3);
                  v9 = sub_1803B7C20(v27, v20, v22, a3 + 28);
                }
              }
              CoTaskMemFree(pv);
            }
            else
            {
              v23 = sub_1803B72CC(v17, a3);
              v20 = v28;
              v9 = sub_1803B75F4(v27, (_DWORD)v28, v30, *(_DWORD *)(a3 + 28), v23, a3, v36);
            }
            if ( v9 >= 0 )
            {
              v9 = DirectUI::Element::SetVisible(v20, 1);
              if ( v17 == 3 )
              {
                LOBYTE(v34) = 1;
              }
              else if ( v17 == 4 )
              {
                v6 = 1;
              }
              else
              {
                v25 = 1;
              }
            }
          }
LABEL_26:
          sub_180008184(&v27);
          if ( ++v16 >= v26 )
          {
            v10 = v34;
            v11 = v25;
            break;
          }
        }
      }
      if ( v9 >= 0 )
      {
        if ( v11 )
          v9 = DirectUI::Element::SetVisible(Descendent, 1);
        if ( v9 >= 0 )
        {
          if ( v10 )
            v9 = DirectUI::Element::SetVisible(v32, 1);
          if ( v9 >= 0 )
          {
            if ( v6 )
              v9 = DirectUI::Element::SetVisible(v33, 1);
            if ( v9 >= 0
              && (v11 || v10 || v6)
              && (*(int (__fastcall **)(__int64 *, int *))(*a1 + 56))(a1, &v34) >= 0
              && v34 )
            {
              v9 = sub_1803B6708(v35, *(_DWORD *)(a3 + 28));
            }
          }
        }
      }
    }
LABEL_44:
    sub_180008184(&v30);
  }
  return (unsigned int)v9;
}
