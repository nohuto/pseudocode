/*
 * XREFs of sub_180394D00 @ 0x180394D00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180394E54 @ 0x180394E54 (sub_180394E54.c)
 *     sub_1803951F8 @ 0x1803951F8 (sub_1803951F8.c)
 */

__int64 __fastcall sub_180394D00(__int64 a1)
{
  HRESULT v2; // ebx
  LPVOID v3; // rdi
  LPVOID v4; // rdi
  __int64 v6; // [rsp+50h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp+28h] BYREF
  __int64 v8; // [rsp+60h] [rbp+30h] BYREF

  v6 = 0LL;
  ppv = 0LL;
  *(_DWORD *)(a1 + 48) = 1;
  sub_1800CE624((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_1805F3BD0, 0LL, 0x15u, &stru_1805F3710, &ppv);
  if ( v2 < 0 )
    goto LABEL_6;
  v3 = ppv;
  sub_180008184(&v6);
  v2 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v3 + 48LL))(v3, &v6);
  if ( v2 < 0 )
    goto LABEL_6;
  v8 = 0LL;
  v4 = ppv;
  sub_180008184(&v8);
  v2 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, &v8);
  if ( v2 >= 0 )
    sub_180394E54(a1, v8, v6);
  sub_180008184(&v8);
  if ( v2 < 0 )
  {
LABEL_6:
    if ( v6 )
    {
      v8 = 0LL;
      sub_180008184(&v8);
      v2 = sub_1803951F8((unsigned int)v2, &v8);
      if ( v2 >= 0 )
      {
        if ( (qword_18075F640 & 8) != 0 )
          sub_1800E4BC4(RegHandle, &stru_180659870);
        sub_180394E54(a1, v8, v6);
      }
      sub_180008184(&v8);
    }
  }
  sub_1800CE624((__int64 *)&ppv);
  sub_180008184(&v6);
  return (unsigned int)v2;
}
