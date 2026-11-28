/*
 * XREFs of sub_1805AE540 @ 0x1805AE540
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802E6D08 @ 0x1802E6D08 (sub_1802E6D08.c)
 *     sub_18034C798 @ 0x18034C798 (sub_18034C798.c)
 *     sub_1803847E8 @ 0x1803847E8 (sub_1803847E8.c)
 *     sub_18054D750 @ 0x18054D750 (sub_18054D750.c)
 *     sub_1805AFA50 @ 0x1805AFA50 (sub_1805AFA50.c)
 */

int __fastcall sub_1805AE540(__int64 a1, const WCHAR *a2, unsigned int *a3)
{
  int result; // eax
  __int64 v6; // rdi
  unsigned int v7; // ecx
  unsigned int v8; // r14d
  __int64 v9; // rbx
  __int64 v10; // rcx
  _QWORD *v11; // r12
  __int64 v12; // rdi
  int v13; // r15d
  __int64 v14; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h] BYREF
  __int64 v16; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h]
  __int64 v20; // [rsp+60h] [rbp-10h]
  ULONG v21; // [rsp+B8h] [rbp+48h] BYREF

  result = CompareStringOrdinal(a2, -1, L"fencePostValue", -1, 0);
  if ( result == 2 )
  {
    v6 = *(_QWORD *)(a1 + 16);
    v14 = 0LL;
    sub_180008184(&v14);
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 120LL))(v6, *a3, &v14) >= 0 )
    {
      v7 = a3[11];
      v8 = 0;
      if ( v7 )
      {
        if ( v7 == 2 )
          v8 = 2;
      }
      else
      {
        v8 = 1;
      }
      if ( *(_BYTE *)(a1 + 177) )
      {
        v16 = 0LL;
        sub_1803847E8(&v14, &v16);
        v9 = v16;
        v15 = 0LL;
        v21 = 0;
        if ( v16 )
        {
          v10 = *(_QWORD *)(a1 + 224);
          if ( !v10 || *(_DWORD *)sub_18034C798(v10, *(_DWORD *)(a1 + 212), a3) != 1 )
          {
            sub_1800CA7D0(&v15);
            if ( (*(int (__fastcall **)(__int64, void *, __int64, __int64, const IID *, __int64 *))(*(_QWORD *)v9 + 80LL))(
                   v9,
                   &unk_18063C728,
                   1LL,
                   8LL,
                   &stru_1805F6738,
                   &v15) >= 0
              && (int)sub_18054D750(v15, (__int64)&unk_18063C728, &v21) >= 0 )
            {
              sub_1805AFA50(a1 + 208, 1LL, a3, &v21);
            }
          }
        }
        sub_1800CA7D0(&v15);
        sub_180008184(&v16);
      }
      v11 = (_QWORD *)(a1 + 32);
      v17 = 0LL;
      if ( (int)sub_1802E6D08((_QWORD *)(a1 + 32), &v17) < 0 )
        goto LABEL_19;
      v12 = *(_QWORD *)(a1 + 16);
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      sub_1800C57DC((__int64)&v18);
      v19 = -1LL;
      v20 = -1LL;
      v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v12 + 376LL))(
              v12,
              *a3,
              0LL,
              &v18);
      if ( v13 >= 0 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v17 + 48LL))(v17, v14, v8, v18);
      sub_1800C57DC((__int64)&v18);
      if ( v13 < 0 )
LABEL_19:
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v11 + 80LL))(*v11, v14, v8);
      if ( *(_BYTE *)(a1 + 268) )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 96LL))(*v11);
      sub_180008184(&v17);
    }
    return sub_180008184(&v14);
  }
  return result;
}
