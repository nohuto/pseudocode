/*
 * XREFs of sub_1803B65BC @ 0x1803B65BC
 * Callers:
 *     sub_1803A5B14 @ 0x1803A5B14 (sub_1803A5B14.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803A43AC @ 0x1803A43AC (sub_1803A43AC.c)
 *     sub_1803B6FEC @ 0x1803B6FEC (sub_1803B6FEC.c)
 *     sub_1803B7F00 @ 0x1803B7F00 (sub_1803B7F00.c)
 *     sub_1803B80C8 @ 0x1803B80C8 (sub_1803B80C8.c)
 *     sub_1803B8188 @ 0x1803B8188 (sub_1803B8188.c)
 *     sub_1803B8278 @ 0x1803B8278 (sub_1803B8278.c)
 *     sub_1803B85F8 @ 0x1803B85F8 (sub_1803B85F8.c)
 */

__int64 __fastcall sub_1803B65BC(
        DirectUI::Element *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        char a7)
{
  BOOL v11; // edx
  int v12; // ebx
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  int v17; // eax
  int Height; // ebx
  int Width; // eax
  __int64 v20; // r9
  __int64 v21; // r8
  int v22; // eax
  _DWORD v24[4]; // [rsp+20h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+50h] [rbp+20h] BYREF

  v11 = byte_18075D5C9 != 0;
  *((_DWORD *)a1 + 48) = v11;
  v12 = DirectUI::Element::SetDirection(a1, v11);
  if ( v12 >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    v12 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, &pv);
    if ( v12 < 0 )
      goto LABEL_13;
    *((_DWORD *)a1 + 49) = sub_1803B6FEC(pv);
    v12 = sub_1803B7F00(a1);
    if ( v12 < 0 )
      goto LABEL_13;
    v13 = sub_1803A43AC(a1);
    if ( !v13 )
    {
      v22 = sub_1803B80C8(a1, a3, a4, a5);
      goto LABEL_12;
    }
    v16 = v13 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( !v17 )
      {
        LOBYTE(v15) = a7;
        v22 = sub_1803B8188(a1, a5, v14, v15);
        goto LABEL_12;
      }
      if ( v17 != 1 )
        goto LABEL_13;
      v12 = sub_1803B85F8(a1);
      if ( v12 < 0 )
        goto LABEL_13;
    }
    Height = DirectUI::Element::GetHeight(a1);
    Width = DirectUI::Element::GetWidth(a1);
    v20 = *((unsigned int *)a1 + 49);
    v24[0] = 0;
    v24[1] = 0;
    v24[2] = Width;
    v24[3] = Height;
    v22 = ((__int64 (__fastcall *)(DirectUI::Element *, _DWORD *, __int64, __int64))sub_1803B8278)(a1, v24, v21, v20);
LABEL_12:
    v12 = v22;
LABEL_13:
    CoTaskMemFree(pv);
  }
  return (unsigned int)v12;
}
