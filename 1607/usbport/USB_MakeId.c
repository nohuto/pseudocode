/*
 * XREFs of USB_MakeId @ 0x1C0009E80
 * Callers:
 *     USBPORT_GetIdString @ 0x1C0009CFC (USBPORT_GetIdString.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00225B0 (__security_check_cookie.c)
 *     memmove @ 0x1C0022680 (memmove.c)
 *     memset @ 0x1C00229C0 (memset.c)
 */

char *__fastcall USB_MakeId(
        __int64 a1,
        const void *a2,
        void *a3,
        unsigned int *a4,
        unsigned __int16 a5,
        __int16 a6,
        unsigned __int16 a7)
{
  __int64 v7; // rsi
  char *v8; // r14
  const void *v11; // r12
  unsigned int v12; // esi
  unsigned int v13; // ecx
  unsigned int v14; // ebx
  char *PoolWithTag; // rax
  char *v16; // rdi
  char *v17; // rdi
  __int16 v19; // ax
  _DWORD v21[4]; // [rsp+28h] [rbp-18h] BYREF

  v7 = -1LL;
  v8 = 0LL;
  qmemcpy(v21, "0123456789ABCDEF", sizeof(v21));
  v11 = a2;
  do
    ++v7;
  while ( *((_WORD *)a2 + v7) );
  v12 = 2 * v7;
  v13 = *a4 + v12;
  if ( v13 < v12 || (v14 = 2 * a5 + v13, v14 < v13) )
  {
    v14 = -1;
  }
  else
  {
    if ( !v14 )
      goto LABEL_20;
    PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, v14, 0x70627375u);
    v16 = PoolWithTag;
    if ( !PoolWithTag )
      goto LABEL_20;
    memset(PoolWithTag, 0, v14);
    v11 = a2;
    v8 = v16;
  }
  if ( !v8 )
  {
LABEL_20:
    *a4 = 0;
    goto LABEL_16;
  }
  memmove(v8, a3, *a4);
  v17 = &v8[*a4];
  memmove(v17, v11, v12);
  *a4 = v14;
  while ( *(_WORD *)v17 != 110 && a6 )
    v17 += 2;
  if ( a6 == 2 )
  {
    v19 = *((unsigned __int8 *)v21 + (((unsigned __int64)a7 >> 4) & 0xF));
    *((_WORD *)v17 + 1) = *((unsigned __int8 *)v21 + (a7 & 0xF));
    *(_WORD *)v17 = v19;
  }
  else if ( a6 == 4 )
  {
    *(_WORD *)v17 = *((unsigned __int8 *)v21 + ((unsigned __int64)a7 >> 12));
    *((_WORD *)v17 + 1) = *((unsigned __int8 *)v21 + (HIBYTE(a7) & 0xF));
    *((_WORD *)v17 + 2) = *((unsigned __int8 *)v21 + ((unsigned __int8)a7 >> 4));
    *((_WORD *)v17 + 3) = *((unsigned __int8 *)v21 + (a7 & 0xF));
  }
LABEL_16:
  if ( a3 )
    ExFreePoolWithTag(a3, 0x70627375u);
  return v8;
}
