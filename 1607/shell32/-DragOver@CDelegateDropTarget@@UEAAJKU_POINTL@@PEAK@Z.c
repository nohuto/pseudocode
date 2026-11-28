/*
 * XREFs of ?DragOver@CDelegateDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x180556670
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DADHelper_DragMove@@YAXPEAUHWND__@@U_POINTL@@@Z @ 0x1805564E4 (-DADHelper_DragMove@@YAXPEAUHWND__@@U_POINTL@@@Z.c)
 *     ?_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ @ 0x180556AB8 (-_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ.c)
 */

__int64 __fastcall CDelegateDropTarget::DragOver(
        CDelegateDropTarget *this,
        unsigned int a2,
        struct _POINTL a3,
        unsigned int *a4)
{
  int v4; // r14d
  int v5; // r12d
  HWND v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // ecx
  __int64 v15; // rcx
  unsigned int v16; // eax
  bool v17; // zf
  unsigned int v18; // [rsp+30h] [rbp-20h] BYREF
  tagPOINT Point; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v21; // [rsp+80h] [rbp+30h] BYREF
  struct _POINTL v22; // [rsp+90h] [rbp+40h]

  v22 = a3;
  v4 = 0;
  v5 = 0;
  v20 = 0LL;
  v21 = 0;
  v18 = 0;
  if ( !*((_QWORD *)this + 2) )
    return 2147500037LL;
  v10 = (HWND)*((_QWORD *)this + 5);
  Point = (tagPOINT)a3;
  ScreenToClient(v10, &Point);
  if ( (*(int (__fastcall **)(CDelegateDropTarget *, __int64, tagPOINT *, __int64 *, unsigned int *))(*(_QWORD *)this + 64LL))(
         this,
         1LL,
         &Point,
         &v20,
         &v18) < 0
    || v20 == *((_QWORD *)this + 7) && (*((_BYTE *)this + 48) & 1) != 0 )
  {
    if ( *((_DWORD *)this + 16) == a2 || (v15 = *((_QWORD *)this + 3)) == 0 )
    {
      v14 = *((_DWORD *)this + 17);
      v5 = 1;
      goto LABEL_14;
    }
    v21 = *a4;
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _POINTL, unsigned int *))(*(_QWORD *)v15 + 32LL))(
           v15,
           a2,
           v22,
           &v21);
  }
  else
  {
    *((_DWORD *)this + 12) |= 1u;
    CDelegateDropTarget::_ReleaseCurrentDropTarget(this);
    v11 = *(_QWORD *)this;
    v12 = v20;
    *((_QWORD *)this + 7) = v20;
    (*(void (__fastcall **)(CDelegateDropTarget *, __int64, GUID *, char *))(v11 + 72))(
      this,
      v12,
      &GUID_00000122_0000_0000_c000_000000000046,
      (char *)this + 24);
    v13 = *((_QWORD *)this + 3);
    if ( !v13
      || (v21 = *a4,
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, struct _POINTL, unsigned int *))(*(_QWORD *)v13 + 24LL))(
                 v13,
                 *((_QWORD *)this + 2),
                 a2,
                 v22,
                 &v21),
          v4 < 0) )
    {
      v14 = 0;
LABEL_14:
      v21 = v14;
      goto LABEL_15;
    }
  }
  v14 = v21;
LABEL_15:
  v16 = v18;
  v17 = v18 == 0;
  *((_DWORD *)this + 17) = v14;
  if ( !v17 )
    v14 = v16;
  *((_DWORD *)this + 16) = a2;
  *a4 = v14;
  if ( !v5 || Point.x != *((_DWORD *)this + 18) || Point.y != *((_DWORD *)this + 19) )
  {
    DADHelper_DragMove(*((HWND *)this + 4), v22);
    *((struct _POINTL *)this + 9) = v22;
  }
  return (unsigned int)v4;
}
