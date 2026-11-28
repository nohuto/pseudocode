/*
 * XREFs of ?_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800515B4
 * Callers:
 *     ?Create@CChangeRegistration@@SAPEAV1@PEAUHWND__@@IKKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18001A294 (-Create@CChangeRegistration@@SAPEAV1@PEAUHWND__@@IKKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHChangeNotifyRegister @ 0x180051340 (SHChangeNotifyRegister.c)
 * Callees:
 *     ?IsValid@CHANGEREGISTER@@QEBAHXZ @ 0x180051710 (-IsValid@CHANGEREGISTER@@QEBAHXZ.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 */

__int64 __fastcall CChangeRegistration::_Init(
        CChangeRegistration *this,
        HWND a2,
        int a3,
        int a4,
        int a5,
        int a6,
        const struct _ITEMIDLIST_ABSOLUTE *Src)
{
  unsigned int v7; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v9; // rcx
  unsigned int v12; // ebp
  HANDLE v13; // rax
  _DWORD *v14; // rax
  _DWORD *v15; // rbx
  CHANGEREGISTER *v16; // rax
  CHANGEREGISTER *v17; // rbp
  int IsValid; // ebx
  int v20; // [rsp+58h] [rbp+10h]

  v20 = (int)a2;
  v7 = 0;
  v9 = Src;
  v12 = 0;
  if ( Src )
  {
    v12 = 2;
    do
    {
      if ( !*(_WORD *)v9 )
        break;
      v12 += *(unsigned __int16 *)v9;
      v9 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v9 + *(unsigned __int16 *)v9);
    }
    while ( v9 );
  }
  if ( v12 < 0xFFFFFFD0 )
  {
    v13 = SHAllocShared(0LL, v12 + 48, *((_DWORD *)this + 2));
    *(_QWORD *)this = v13;
    if ( v13 )
    {
      v14 = (_DWORD *)SHLockSharedEx(v13, *((unsigned int *)this + 2), 1LL);
      v15 = v14;
      if ( !v14 )
        goto LABEL_14;
      v14[1] = v12 + 48;
      v14[2] = 48;
      *v14 = -558899537;
      v14[3] = v20;
      v14[4] = a3;
      v14[5] = *((_DWORD *)this + 3);
      v14[7] = a5;
      v14[8] = a6;
      v14[6] = a4;
      v14[9] = 0;
      v14[10] = *((_DWORD *)this + 2);
      v14[11] = GetCurrentThreadId();
      if ( Src )
      {
        v15[9] = 48;
        memcpy_0(v15 + 12, Src, v12);
      }
      SHUnlockShared(v15);
      v16 = (CHANGEREGISTER *)SHLockSharedEx(*(_QWORD *)this, *((unsigned int *)this + 2), 0LL);
      v17 = v16;
      if ( !v16 )
        return 1;
      IsValid = CHANGEREGISTER::IsValid(v16);
      SHUnlockShared(v17);
      if ( IsValid )
      {
        return 1;
      }
      else
      {
LABEL_14:
        SHFreeShared(*(HANDLE *)this, *((_DWORD *)this + 2));
        *(_QWORD *)this = 0LL;
      }
    }
  }
  return v7;
}
