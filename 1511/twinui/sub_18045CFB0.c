/*
 * XREFs of sub_18045CFB0 @ 0x18045CFB0
 * Callers:
 *     sub_1804551F0 @ 0x1804551F0 (sub_1804551F0.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804590E0 @ 0x1804590E0 (sub_1804590E0.c)
 *     sub_180459200 @ 0x180459200 (sub_180459200.c)
 *     sub_18045D62C @ 0x18045D62C (sub_18045D62C.c)
 *     sub_18045F0D0 @ 0x18045F0D0 (sub_18045F0D0.c)
 */

__int64 __fastcall sub_18045CFB0(__int64 a1, const WCHAR **a2)
{
  int v4; // edi
  HACCEL AcceleratorsW; // rbx
  unsigned __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  const WCHAR *v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  const WCHAR *v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  const WCHAR *v17; // r8
  __int64 v19; // [rsp+20h] [rbp-18h]

  RegisterPVLBehaviorFactory();
  v4 = sub_1804590E0();
  if ( v4 >= 0 )
  {
    AcceleratorsW = LoadAcceleratorsW((HINSTANCE)&_ImageBase, (LPCWSTR)0x3E9);
    sub_180459200((HACCEL *)(a1 + 928));
    *(_QWORD *)(a1 + 928) = AcceleratorsW;
    if ( AcceleratorsW || (v4 = sub_1800B1F90(), v4 >= 0) )
    {
      v4 = sub_18045D62C(a1, a2);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL))(a1);
        if ( v4 >= 0 )
        {
          v6 = -1LL;
          if ( a2[1] )
          {
            sub_1800C57DC(a1 + 272);
            *(_QWORD *)(a1 + 280) = -1LL;
            v9 = -1LL;
            *(_QWORD *)(a1 + 288) = -1LL;
            v10 = a2[1];
            do
              ++v9;
            while ( v10[v9] );
            v4 = sub_1800B2050(v8, v7, v10, v9, v19, (_QWORD *)(a1 + 272));
          }
          else
          {
            v4 = 0;
          }
          if ( v4 >= 0 )
          {
            if ( *a2 )
            {
              sub_1800C57DC(a1 + 1056);
              *(_QWORD *)(a1 + 1064) = -1LL;
              v13 = -1LL;
              *(_QWORD *)(a1 + 1072) = -1LL;
              v14 = *a2;
              do
                ++v13;
              while ( v14[v13] );
              v4 = sub_1800B2050(v12, v11, v14, v13, v19, (_QWORD *)(a1 + 1056));
            }
            else
            {
              v4 = 0;
            }
            if ( v4 >= 0 )
            {
              if ( a2[2] )
              {
                sub_1800C57DC(a1 + 1080);
                *(_QWORD *)(a1 + 1088) = -1LL;
                *(_QWORD *)(a1 + 1096) = -1LL;
                v17 = a2[2];
                do
                  ++v6;
                while ( v17[v6] );
                v4 = sub_1800B2050(v16, v15, v17, v6, v19, (_QWORD *)(a1 + 1080));
              }
              else
              {
                v4 = 0;
              }
              if ( v4 >= 0 )
                v4 = sub_18045F0D0(a1);
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 136LL))(a1);
      }
    }
  }
  return (unsigned int)v4;
}
