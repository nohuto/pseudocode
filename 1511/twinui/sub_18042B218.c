/*
 * XREFs of sub_18042B218 @ 0x18042B218
 * Callers:
 *     sub_18042AA30 @ 0x18042AA30 (sub_18042AA30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042929C @ 0x18042929C (sub_18042929C.c)
 *     sub_18042B140 @ 0x18042B140 (sub_18042B140.c)
 *     sub_18042B3D8 @ 0x18042B3D8 (sub_18042B3D8.c)
 *     sub_18042B5FC @ 0x18042B5FC (sub_18042B5FC.c)
 *     sub_18042B804 @ 0x18042B804 (sub_18042B804.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18042B218(__int64 a1, IStream *a2, __int64 *a3)
{
  HRESULT v5; // ebx
  __int64 v6; // rcx
  HSTRING v7; // rdi
  __int64 v8; // rcx
  HRESULT v9; // eax
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // rbx
  HSTRING string; // [rsp+30h] [rbp-20h] BYREF
  HSTRING v15[3]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+80h] [rbp+30h] BYREF
  int pv; // [rsp+90h] [rbp+40h] BYREF
  __int64 v18; // [rsp+98h] [rbp+48h] BYREF

  v16 = a1;
  v15[1] = (HSTRING)-2LL;
  *a3 = 0LL;
  v5 = IStream_Read(a2, &pv, 4u);
  if ( v5 < 0 )
    return (unsigned int)v5;
  if ( (unsigned int)pv > 4 )
    return (unsigned int)-2147467259;
  v5 = IStream_Read(a2, &v16, 4u);
  if ( v5 < 0 )
    return (unsigned int)v5;
  if ( (unsigned int)v16 > 4 )
    return (unsigned int)-2147467259;
  string = 0LL;
  v5 = sub_18042B804(v6, a2, &string);
  v7 = string;
  if ( v5 >= 0 )
  {
    v18 = 0LL;
    if ( pv >= 0 )
    {
      if ( pv <= 1 )
      {
        v15[0] = string;
        sub_180008184(&v18);
        v9 = sub_18042929C(&v18, (unsigned int *)&pv, (unsigned int *)&v16, v15);
        goto LABEL_19;
      }
      switch ( pv )
      {
        case 2:
          sub_180008184(&v18);
          v9 = sub_18042B5FC(v11, (_DWORD)a2, v16, (_DWORD)v7, (__int64)&v18);
          goto LABEL_19;
        case 3:
          sub_180008184(&v18);
          v9 = sub_18042B3D8(v10, (_DWORD)a2, v16, (_DWORD)v7, (__int64)&v18);
          goto LABEL_19;
        case 4:
          sub_180008184(&v18);
          v9 = sub_18042B140(v8, (__int64)a2, v16, (__int64)v7, (HSTRING)&v18);
LABEL_19:
          v5 = v9;
          break;
      }
    }
    if ( v5 >= 0 )
    {
      v12 = v18;
      if ( v18 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
        v12 = v18;
      }
      *a3 = v12;
      v5 = 0;
    }
    sub_180008184(&v18);
  }
  if ( v7 )
    WindowsDeleteString(v7);
  return (unsigned int)v5;
}
