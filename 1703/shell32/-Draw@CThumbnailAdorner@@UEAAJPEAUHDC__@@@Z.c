/*
 * XREFs of ?Draw@CThumbnailAdorner@@UEAAJPEAUHDC__@@@Z @ 0x18008E7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Draw@CDropShadowAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1800D3800 (-Draw@CDropShadowAdorner@@UEAAJPEAUHDC__@@@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailAdorner::Draw(CDropShadowAdorner **this, HDC a2)
{
  CDropShadowAdorner *v4; // rcx
  int v5; // ebx
  int (*v6)(CDropShadowAdorner *__hidden, HDC); // rax
  int v7; // eax
  CDropShadowAdorner *v8; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(this, &Thumbnails_Adornment_Start);
  v4 = this[6];
  v5 = 0;
  if ( !v4
    || ((v6 = *(int (**)(CDropShadowAdorner *__hidden, HDC))(*(_QWORD *)v4 + 32LL), v6 != CDropShadowAdorner::Draw)
      ? (v7 = ((__int64 (__fastcall *)(CDropShadowAdorner *, HDC))v6)(v4, a2))
      : (v7 = CDropShadowAdorner::Draw(v4, a2)),
        v5 = v7,
        v7 >= 0) )
  {
    v8 = this[7];
    if ( v8 )
      v5 = (*(__int64 (__fastcall **)(CDropShadowAdorner *, HDC))(*(_QWORD *)v8 + 32LL))(v8, a2);
    if ( v5 >= 0 )
    {
      v8 = this[8];
      if ( v8 )
        v5 = (*(__int64 (__fastcall **)(CDropShadowAdorner *, HDC))(*(_QWORD *)v8 + 32LL))(v8, a2);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v8, &Thumbnails_Adornment_Stop);
  return (unsigned int)v5;
}
