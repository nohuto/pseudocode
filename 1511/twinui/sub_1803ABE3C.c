/*
 * XREFs of sub_1803ABE3C @ 0x1803ABE3C
 * Callers:
 *     sub_1803AB9A0 @ 0x1803AB9A0 (sub_1803AB9A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803770F0 @ 0x1803770F0 (sub_1803770F0.c)
 */

__int64 __fastcall sub_1803ABE3C(__int64 a1, __int64 a2, __int64 a3, int a4, int *a5)
{
  int *v5; // rdi
  int v9; // eax
  int v10; // edx
  unsigned int v11; // ebx
  int v12; // eax
  int v13; // ecx
  int v14; // ecx
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF

  v16 = a1;
  v5 = a5;
  *a5 = 1;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 80LL))(a2, &v16);
  v10 = v16;
  v11 = v9;
  if ( v9 >= 0 )
  {
    v12 = *(_DWORD *)(a3 + 16);
    switch ( v12 )
    {
      case 1:
        v14 = 1;
        if ( (v16 & 0x10000) == 0 )
          v14 = a4;
        *v5 = v14;
        break;
      case 2:
        v13 = 1;
        if ( (v16 & 0x10000) == 0 )
          v13 = a4;
        *v5 = v13;
        if ( (unsigned int)(*(_DWORD *)(a3 + 44) - 1) <= 1 )
          *v5 = 1;
        break;
      case 3:
        *v5 = 2;
        break;
      default:
        if ( (unsigned int)(v12 - 4) > 2 )
        {
          v11 = -2147418113;
        }
        else if ( (v16 & 0x10000) == 0 )
        {
          *v5 = 6;
        }
        break;
    }
  }
  if ( (unsigned int)(*(_DWORD *)(a3 + 16) - 1) <= 1 && (v10 & 0x10000) == 0 && (v10 & 2) != 0 && !sub_1803770F0(a2) )
    *v5 = 4;
  return v11;
}
