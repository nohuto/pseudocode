/*
 * XREFs of sub_18037CB14 @ 0x18037CB14
 * Callers:
 *     sub_18037D5C0 @ 0x18037D5C0 (sub_18037D5C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803770A0 @ 0x1803770A0 (sub_1803770A0.c)
 */

__int64 __fastcall sub_18037CB14(__int64 a1, __int64 a2, __int64 a3, __int16 a4, _DWORD *a5)
{
  __int64 v5; // rdi
  int v9; // esi
  BOOL v10; // eax
  int v11; // eax
  BOOL v13; // [rsp+20h] [rbp-20h] BYREF
  int v14; // [rsp+24h] [rbp-1Ch] BYREF
  int v15; // [rsp+28h] [rbp-18h] BYREF
  int v16; // [rsp+2Ch] [rbp-14h] BYREF
  unsigned int v17; // [rsp+30h] [rbp-10h] BYREF
  __int64 v18; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v19; // [rsp+70h] [rbp+30h] BYREF

  v5 = *(_QWORD *)(a1 + 88);
  v18 = 0LL;
  sub_180008184(&v18);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 72LL))(v5, &v18);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v18 + 80LL))(v18, a2, &v19);
    if ( v9 >= 0 )
    {
      v10 = (a4 & 0x200) == 0;
      v13 = v10;
      if ( (a4 & 0x100) != 0 && (a4 & 0x200) == 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, BOOL *))(*(_QWORD *)v18 + 368LL))(v18, v19, &v13);
        v10 = v13;
      }
      if ( v9 >= 0 )
      {
        if ( v10 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v18 + 328LL))(v18, v19, &v15);
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 160LL))(a3, &v14);
            if ( v9 >= 0 )
            {
              v11 = sub_1803770A0(v14);
              if ( (v15 & v11) == v11 )
              {
                v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v18 + 96LL))(v18, v19, &v16);
                if ( v9 >= 0 )
                {
                  if ( v16 )
                  {
                    (*(void (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v18 + 344LL))(v18, v19, &v17);
                    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 640LL))(a3, v17);
                    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 320LL))(a3, 0LL);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 480LL))(a3);
                    (*(void (__fastcall **)(__int64, const FILETIME *))(*(_QWORD *)a3 + 584LL))(a3, &stru_1806BD198);
                    *a5 |= 8u;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  sub_180008184(&v18);
  return (unsigned int)v9;
}
