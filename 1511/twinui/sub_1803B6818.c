/*
 * XREFs of sub_1803B6818 @ 0x1803B6818
 * Callers:
 *     sub_1803B6990 @ 0x1803B6990 (sub_1803B6990.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803B704C @ 0x1803B704C (sub_1803B704C.c)
 *     sub_1803B74EC @ 0x1803B74EC (sub_1803B74EC.c)
 */

__int64 __fastcall sub_1803B6818(__int64 *a1, DirectUI::Element *a2, __int64 a3)
{
  __int64 v3; // rax
  int v7; // ebx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // r15
  int v10; // r14d
  unsigned int v11; // esi
  int v12; // eax
  DirectUI::Element *v14; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v15; // [rsp+80h] [rbp+40h] BYREF
  __int64 v16; // [rsp+98h] [rbp+58h] BYREF

  v3 = *a1;
  v15 = 0;
  v7 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v3 + 56))(a1, &v15);
  if ( v7 >= 0 )
  {
    v8 = StrToID(L"Images");
    Descendent = DirectUI::Element::FindDescendent(a2, v8);
    if ( Descendent )
    {
      v10 = 0;
      v11 = 0;
      if ( v15 )
      {
        while ( v7 >= 0 )
        {
          v14 = 0LL;
          v16 = 0LL;
          sub_180008184(&v16);
          v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(*a1 + 72))(a1, v11, &v16);
          if ( v7 >= 0 )
          {
            v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
            v7 = sub_1803B704C((_DWORD)Descendent, v12, (unsigned int)L"Images", a3, (__int64)&v14);
            if ( v7 >= 0 )
            {
              v7 = sub_1803B74EC(v16, v14);
              if ( v7 >= 0 )
              {
                v7 = DirectUI::Element::SetVisible(v14, 1);
                if ( v7 >= 0 )
                  ++v10;
              }
            }
            else if ( (*(_BYTE *)(a3 + 8) & 1) == 0 )
            {
              v7 = 0;
            }
          }
          sub_180008184(&v16);
          if ( ++v11 >= v15 )
            goto LABEL_13;
        }
      }
      else
      {
LABEL_13:
        if ( v7 >= 0 && v10 )
          return (unsigned int)DirectUI::Element::SetVisible(Descendent, 1);
      }
    }
    else
    {
      return (unsigned int)-2147221502;
    }
  }
  return (unsigned int)v7;
}
