/*
 * XREFs of ?_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180100570
 * Callers:
 *     ?Create@CChangeRegistration@@SAPEAV1@PEAUHWND__@@IKKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800148A8 (-Create@CChangeRegistration@@SAPEAV1@PEAUHWND__@@IKKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SendRegistration@CChangeRouterProxy@@AEAAHKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180100C8C (-_SendRegistration@CChangeRouterProxy@@AEAAHKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?IsValid@CHANGEREGISTER@@QEBAHXZ @ 0x1801006BC (-IsValid@CHANGEREGISTER@@QEBAHXZ.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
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
  unsigned int v10; // edi
  unsigned int v11; // r15d
  DWORD v12; // r14d
  HANDLE v13; // rax
  _DWORD *v14; // rax
  _DWORD *v15; // rbx
  CHANGEREGISTER *v16; // rax
  CHANGEREGISTER *v17; // rbp
  int IsValid; // ebx
  int v20; // [rsp+58h] [rbp+10h]

  v20 = (int)a2;
  v10 = 0;
  v11 = ILGetSizeAndDepth(Src, 0LL);
  v12 = v11 + 48;
  if ( v11 < 0xFFFFFFD0 )
  {
    v13 = SHAllocShared(0LL, v12, *((_DWORD *)this + 2));
    *(_QWORD *)this = v13;
    if ( v13 )
    {
      v14 = (_DWORD *)SHLockSharedEx(v13, *((unsigned int *)this + 2), 1LL);
      v15 = v14;
      if ( !v14 )
        goto LABEL_10;
      v14[1] = v12;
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
        memcpy_0(v15 + 12, Src, v11);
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
LABEL_10:
        SHFreeShared(*(HANDLE *)this, *((_DWORD *)this + 2));
        *(_QWORD *)this = 0LL;
      }
    }
  }
  return v10;
}
