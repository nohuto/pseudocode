/*
 * XREFs of sub_1803BEB2C @ 0x1803BEB2C
 * Callers:
 *     sub_1803BBE70 @ 0x1803BBE70 (sub_1803BBE70.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803BA674 @ 0x1803BA674 (sub_1803BA674.c)
 *     sub_1803BDA98 @ 0x1803BDA98 (sub_1803BDA98.c)
 *     sub_1803BECB0 @ 0x1803BECB0 (sub_1803BECB0.c)
 */

__int64 __fastcall sub_1803BEB2C(__int64 a1, int a2, _DWORD *a3)
{
  __int64 v5; // r12
  int v6; // ebx
  __int64 v7; // rdi
  bool v8; // zf
  __int64 v10; // [rsp+60h] [rbp+40h] BYREF
  int v11; // [rsp+68h] [rbp+48h] BYREF
  __int64 v12; // [rsp+70h] [rbp+50h] BYREF

  *a3 = 0;
  v12 = 0LL;
  v5 = 3LL * a2;
  *(_DWORD *)(a1 + 832) = dword_1806C3E48[3 * a2];
  v6 = sub_1803BA674((_QWORD *)(a1 + 752), &v12);
  if ( v6 < 0 )
    goto LABEL_10;
  v10 = 0LL;
  v7 = v12;
  sub_180008184(&v10);
  v6 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v7 + 40LL))(v7, &unk_1806B7558, &v10);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 48LL))(v10, *(unsigned int *)(a1 + 892));
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 80LL))(v10, *(unsigned int *)(a1 + 884));
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)v10 + 208LL))(
               v10,
               *(_QWORD *)(a1 + 744),
               dword_1806C3E48[v5 + 2],
               &v11);
        if ( v6 < 0 )
        {
          sub_1803BECB0(a1);
        }
        else
        {
          v8 = v11 == 0;
          *a3 = 3;
          if ( v8 )
          {
            *a3 = 11;
            sub_1803BDA98(a1, 0);
          }
        }
      }
    }
  }
  sub_180008184(&v10);
  if ( v6 < 0 )
LABEL_10:
    *(_DWORD *)(a1 + 832) = dword_1806C3E48[v5 + 1];
  sub_180008184(&v12);
  return (unsigned int)v6;
}
