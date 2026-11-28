/*
 * XREFs of sub_18059D790 @ 0x18059D790
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18059D638 @ 0x18059D638 (sub_18059D638.c)
 */

__int64 __fastcall sub_18059D790(__int64 a1, HSTRING a2, __int64 a3, unsigned int *a4)
{
  unsigned int v4; // edi
  int v9; // ebx
  const WCHAR *StringRawBuffer; // rax
  LSTATUS ValueW; // eax
  char v12; // si
  const WCHAR *v13; // rax
  __int64 *v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 pvData; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v18; // [rsp+A0h] [rbp+40h] BYREF
  DWORD pcbData; // [rsp+B8h] [rbp+58h] BYREF

  v4 = 0;
  *a4 = 0;
  if ( *(_QWORD *)(a1 + 40) )
  {
    pcbData = 8;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    ValueW = RegGetValueW(*(HKEY *)(a1 + 40), 0LL, StringRawBuffer, 0x48u, 0LL, &pvData, &pcbData);
    v9 = ValueW;
    if ( ValueW > 0 )
      v9 = (unsigned __int16)ValueW | 0x80070000;
    if ( v9 >= 0 )
    {
      v12 = 0;
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a3 + 56LL))(a3, &v18);
      if ( v9 >= 0 )
      {
        if ( v18 )
        {
          do
          {
            if ( v12 )
              break;
            if ( v9 < 0 )
              return (unsigned int)v9;
            v15 = 0LL;
            sub_180008184((__int64 *)&v15);
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)a3 + 48LL))(a3, v4, &v15);
            if ( v9 >= 0 )
            {
              v9 = sub_18059D638(v15, &v17);
              if ( v9 >= 0 && v17 == pvData )
              {
                *a4 = v4;
                v12 = 1;
              }
            }
            sub_180008184((__int64 *)&v15);
            ++v4;
          }
          while ( v4 < v18 );
        }
        if ( v9 >= 0 && !v12 )
        {
          v13 = WindowsGetStringRawBuffer(a2, 0LL);
          RegDeleteValueW(*(HKEY *)(a1 + 40), v13);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024894;
  }
  return (unsigned int)v9;
}
